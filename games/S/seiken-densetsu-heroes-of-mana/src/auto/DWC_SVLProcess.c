#include "m2c.h"

s32 DWCi_Svl_Process();                          /* extern */
M2C_UNK DWCi_Svl_Cleanup();                      /* extern */

s32 DWC_SVLProcess(void) {
    s32 temp_r0;

    temp_r0 = DWCi_Svl_Process();
    if ((u32) (temp_r0 - 3) <= 2U) {
        DWCi_Svl_Cleanup();
    }
    return temp_r0;
}
