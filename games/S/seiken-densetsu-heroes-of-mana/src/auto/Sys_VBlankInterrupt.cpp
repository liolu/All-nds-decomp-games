/* compiler: 2.0/sp1p5 -profile */
/* thunkobj: rename VBlankIntr = Sys_VBlankInterrupt */
#include "m2c.h"
#include "ov000_intr.h"

/* The profiler string gives the original name, which the main module also uses for its own handler. */
extern "C" void VBlankIntr(void) {
    u32 frame;
    if (gLowLevelWork.a != NULL) {
        frame = gLowLevelWork.a->f20.n8;
        if (frame != 0) {
            VBlankIntrForMovie(frame);
        }
    }
    if (gLowLevelWork.a != NULL) {
        frame = gLowLevelWork.a->f4.b1;
        if (frame != 0) {
            AikyoEffect_TickVBlank(frame);
        }
    }
    gLowLevelWork.h0++;
    ((Ov000Dtcm *) SDK_AUTOLOAD_DTCM_START)->intrCheck |= 1;
}
