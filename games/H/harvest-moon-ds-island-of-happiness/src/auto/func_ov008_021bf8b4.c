#include "m2c.h"

s32 func_ov008_021bf864();                     /* extern */
s32 func_ov008_021bfc50();                  /* extern */
extern s32 data_ov008_021fd3a4;

s32 func_ov008_021bf8b4(void) {
    s32 sp0;

    if (data_ov008_021fd3a4 == 0) {
        return 0;
    }
    return func_ov008_021bfc50(sp0, func_ov008_021bf864(&sp0));
}
