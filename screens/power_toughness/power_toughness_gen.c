/**
 * @file power_toughness_gen.c
 * @description Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/
#include "power_toughness_gen.h"
#include "ui.h"

/*********************
 *      DEFINES
 *********************/



/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * power_toughness_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t main;
    static lv_style_t txt_sml;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&main);
        lv_style_set_bg_color(&main, lv_color_hex(0x000000));

        lv_style_init(&txt_sml);
        lv_style_set_text_font(&txt_sml, pixel_sml);
        lv_style_set_text_color(&txt_sml, lv_color_hex(0xffffff));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, lv_pct(100));
    lv_obj_add_style(lv_obj_0, &main, 0);

    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(50));
    lv_obj_set_height(column_0, lv_pct(100));
    lv_obj_set_align(column_0, LV_ALIGN_LEFT_MID);

    lv_obj_t * step_btn_0 = step_btn_create(column_0, &power, 1, 10, -20000, 20000);
    lv_obj_set_width(step_btn_0, lv_pct(100));
    lv_obj_set_height(step_btn_0, lv_pct(50));
    lv_obj_set_align(step_btn_0, LV_ALIGN_TOP_MID);


    lv_obj_t * step_btn_1 = step_btn_create(column_0, &power, -1, -10, -20000, 20000);
    lv_obj_set_width(step_btn_1, lv_pct(100));
    lv_obj_set_height(step_btn_1, lv_pct(50));
    lv_obj_set_align(step_btn_1, LV_ALIGN_BOTTOM_MID);



    lv_obj_t * column_1 = column_create(lv_obj_0);
    lv_obj_set_width(column_1, lv_pct(50));
    lv_obj_set_height(column_1, lv_pct(100));
    lv_obj_set_align(column_1, LV_ALIGN_RIGHT_MID);

    lv_obj_t * step_btn_2 = step_btn_create(column_1, &toughness, 1, 10, -20000, 20000);
    lv_obj_set_width(step_btn_2, lv_pct(100));
    lv_obj_set_height(step_btn_2, lv_pct(50));
    lv_obj_set_align(step_btn_2, LV_ALIGN_TOP_MID);


    lv_obj_t * step_btn_3 = step_btn_create(column_1, &toughness, -1, -10, -20000, 20000);
    lv_obj_set_width(step_btn_3, lv_pct(100));
    lv_obj_set_height(step_btn_3, lv_pct(50));
    lv_obj_set_align(step_btn_3, LV_ALIGN_BOTTOM_MID);



    lv_obj_t * row_0 = row_create(lv_obj_0);
    lv_obj_set_align(row_0, LV_ALIGN_CENTER);
    lv_obj_set_flag(row_0, LV_OBJ_FLAG_CLICKABLE, false);
    lv_obj_add_style(row_0, &txt_sml, 0);

    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_label_bind_text(lv_label_0, &power, NULL);lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);


    lv_obj_t * lv_label_1 = lv_label_create(row_0);
    lv_label_set_text(lv_label_1, "/");


    lv_obj_t * lv_label_2 = lv_label_create(row_0);
    lv_label_bind_text(lv_label_2, &toughness, NULL);lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);




    LV_TRACE_OBJ_CREATE("finished");

    lv_obj_set_name(lv_obj_0, "power_toughness");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/