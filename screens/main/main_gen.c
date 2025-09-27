/**
 * @file main_gen.c
 * @description Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/
#include "main_gen.h"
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

lv_obj_t * main_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t main;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&main);
        lv_style_set_bg_color(&main, lv_color_hex(0x000000));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, lv_pct(100));
    lv_obj_add_style(lv_obj_0, &main, 0);

    lv_obj_t * step_btn_0 = step_btn_create(lv_obj_0, &cmd_life, -1, -10, -20000, 20000);
    lv_obj_set_align(step_btn_0, LV_ALIGN_LEFT_MID);
    lv_obj_set_width(step_btn_0, lv_pct(50));
    lv_obj_set_height(step_btn_0, lv_pct(100));


    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_obj_set_style_text_font(lv_label_0, pixel_large, 0);
    lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xffffff), 0);
    lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
    lv_label_bind_text(lv_label_0, &cmd_life, NULL);

    lv_obj_t * step_btn_1 = step_btn_create(lv_obj_0, &cmd_life, 1, 10, -20000, 20000);
    lv_obj_set_align(step_btn_1, LV_ALIGN_RIGHT_MID);
    lv_obj_set_width(step_btn_1, lv_pct(50));
    lv_obj_set_height(step_btn_1, lv_pct(100));



    LV_TRACE_OBJ_CREATE("finished");

    lv_obj_set_name(lv_obj_0, "main");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/