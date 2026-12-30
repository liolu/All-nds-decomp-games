#include "m2c.h"

s32 DWCi_Svl_Process();
s32 DWCi_Svl_Cleanup();

s32 DWC_SVLProcess(void) {
    s32 state;

    state = DWCi_Svl_Process();
    if ((u32) (state - 3) <= 2U) {
        DWCi_Svl_Cleanup();
    }
    return state;
}
