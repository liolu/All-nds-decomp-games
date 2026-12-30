/* compiler: 2.0/sp1p5 -profile */
/* thunkobj: rename VBlankIntr = Sys_VBlankInterrupt */
#include "m2c.h"
#include "ov000_intr.h"

/* The profiler string gives the original name, which the main module also uses for its own handler. */
extern "C" void VBlankIntr(void) {
    u32 v;
    if (data_ov000_02051544.a != NULL) {
        v = data_ov000_02051544.a->f20.n8;
        if (v != 0) {
            VBlankIntrForMovie(v);
        }
    }
    if (data_ov000_02051544.a != NULL) {
        v = data_ov000_02051544.a->f4.b1;
        if (v != 0) {
            AikyoEffect_TickVBlank(v);
        }
    }
    data_ov000_02051544.h0++;
    ((Ov000Dtcm *) SDK_AUTOLOAD_DTCM_START)->intrCheck |= 1;
}
