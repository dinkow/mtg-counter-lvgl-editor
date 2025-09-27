/**
 * @file mtg_counter_gen.h
 */

#ifndef MTG_COUNTER_GEN_H
#define MTG_COUNTER_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

/*********************
 *      DEFINES
 *********************/



/**********************
 *      TYPEDEFS
 **********************/



/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

/*----------------
 * Global styles
 *----------------*/


/*----------------
 * Fonts
 *----------------*/
extern lv_font_t * pixel_large;
extern lv_font_t * pixel_med;
extern lv_font_t * pixel_sml;

/*----------------
 * Images
 *----------------*/

/*----------------
 * Subjects
 *----------------*/
extern lv_subject_t cmd_life;
extern lv_subject_t power;
extern lv_subject_t toughness;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

/**
 * Initialize the component library
 */

void mtg_counter_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widget and components of this library*/
#include "components/column/column_gen.h"
#include "components/row/row_gen.h"
#include "components/step_btn/step_btn_gen.h"
#include "screens/main/main_gen.h"
#include "screens/power_toughness/power_toughness_gen.h"
#include "screens/pt_counter/pt_counter_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*MTG_COUNTER_GEN_H*/