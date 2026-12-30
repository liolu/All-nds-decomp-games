#include "m2c.h"

M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov021_021fe9b4();                /* extern */
M2C_UNK func_ov021_021fea48();                /* extern */
M2C_UNK func_ov021_021feb54();                /* extern */
M2C_UNK func_ov021_021feb64();                /* extern */
M2C_UNK func_ov021_021febc4();     /* extern */
M2C_UNK func_ov021_021feca0();     /* extern */

void func_ov021_021fe038(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bd5b8(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x300);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov021_021fea48(arg0);
            func_0208a314(arg0 + 0x4F8);
            func_ov021_021febc4(arg0, sp0);
            return;
        case 1:
            func_ov021_021fe9b4(arg0);
            func_0208a314(arg0 + 0x4F8);
            func_ov021_021feb54(arg0);
            func_ov021_021feca0(arg0, sp0);
            func_ov021_021feb64(arg0);
            return;
    }
}
