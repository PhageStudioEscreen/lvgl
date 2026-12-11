/**
 * @file lv_linux_drm.h
 *
 */

#ifndef LV_LINUX_DRM_H
#define LV_LINUX_DRM_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#include "../../../display/lv_display.h"
#include "../../../draw/sw/lv_draw_sw.h"

#if LV_USE_LINUX_DRM

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/
lv_display_t * lv_linux_drm_create(void);
void lv_linux_drm_destory(lv_display_t * disp);
/* Returns 0 on success, negative on failure (open/setup/buffer allocation
 * failed, e.g. because another process still holds the DRM master lock).
 * Callers must check this: on failure the display has no usable fd and
 * must not be made the default display, otherwise LVGL renders into a dead
 * device and the screen stays black. */
int lv_linux_drm_set_file(lv_display_t * disp, const char * file, int64_t connector_id);

/**********************
 *      MACROS
 **********************/

#endif /* LV_USE_LINUX_DRM */

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* LV_LINUX_DRM_H */
