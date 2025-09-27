/**
 * @file mtg_counter_gen.c
 */

/*********************
 *      INCLUDES
 *********************/
#include "mtg_counter_gen.h"

#if LV_USE_XML
#endif

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Fonts
 *----------------*/
lv_font_t * pixel_large;
extern lv_font_t pixel_large_data;
lv_font_t * pixel_med;
extern lv_font_t pixel_med_data;
lv_font_t * pixel_sml;
extern lv_font_t pixel_sml_data;

/*----------------
 * Images
 *----------------*/

/*----------------
 * Subjects
 *----------------*/
lv_subject_t cmd_life;
lv_subject_t power;
lv_subject_t toughness;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void mtg_counter_init_gen(const char * asset_path)
{
    char buf[256];

    /*----------------
     * Global styles
     *----------------*/

    /*----------------
     * Fonts
     *----------------*/
    /* get font 'pixel_large' from a C array */
    pixel_large = &pixel_large_data;
    /* get font 'pixel_med' from a C array */
    pixel_med = &pixel_med_data;
    /* get font 'pixel_sml' from a C array */
    pixel_sml = &pixel_sml_data;

    /*----------------
     * Images
     *----------------*/


    /*----------------
     * Subjects
     *----------------*/
    lv_subject_init_int(&cmd_life, 40);
    lv_subject_init_int(&power, 1);
    lv_subject_init_int(&toughness, 1);

    /*----------------
     * Translations
     *----------------*/


#if LV_USE_XML
    /*Register widgets*/

    /* Register fonts */
    lv_xml_register_font(NULL, "pixel_large", pixel_large);
    lv_xml_register_font(NULL, "pixel_med", pixel_med);
    lv_xml_register_font(NULL, "pixel_sml", pixel_sml);

    /* Register subjects */
    lv_xml_register_subject(NULL, "cmd_life", &cmd_life);
    lv_xml_register_subject(NULL, "power", &power);
    lv_xml_register_subject(NULL, "toughness", &toughness);

    /* Register callbacks */
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)

    /* Register images */
#endif

#if LV_USE_XML == 0
    /*--------------------
    *  Permanent screens
    *-------------------*/

    /*If XML is enabled it's assumed that the permanent screens are created
     *manaully from XML using lv_xml_create()*/

#endif
}

/* callbacks */

/**********************
 *   STATIC FUNCTIONS
 **********************/