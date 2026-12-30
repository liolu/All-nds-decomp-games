/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov110_state.h"

extern void GXx_SetMasterBrightness_(u32, s32);

s32 FadeOutInMovie(s32 *p) {
    s32 v = *p;
    if (v != 0) {
        if (sMovieWork->unk_104_4 == 0) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, v - 0x11);
            if (sMovieWork->unk_104_5 != 0) {
                GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, v - 0x11);
            }
        } else {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, v - 0x11);
            if (sMovieWork->unk_104_5 != 0) {
                GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, v - 0x11);
            }
        }
        *p = v - 1;
        if (v - 1 == 0) {
            return 1;
        }
    }
    return 0;
}
