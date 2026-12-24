#include "m2c.h"

M2C_UNK func_02001b74();                     /* extern */
M2C_UNK func_02002098();                     /* extern */
M2C_UNK func_02002198();                            /* extern */
M2C_UNK func_02002248();                            /* extern */
M2C_UNK func_020065c0();           /* extern */
M2C_UNK func_02088a54();                    /* extern */
M2C_UNK func_0208ae20();                  /* extern */
M2C_UNK func_0208aeac();                         /* extern */
extern s32 data_021062dc;

void func_0208e7b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    var_r4 = arg4;
    if (!(var_r4 & 4) && !(var_r4 & 0x10)) {
        var_r4 = (s32) (u8) (var_r4 | 0x14);
    }
    if ((arg0 != 0) && (var_r4 & 4)) {
        func_0208ae20(arg0, &data_021062dc);
        if (var_r4 & 1) {
            func_02088a54(data_021062dc, (arg2 << 5) + 0x06400000);
        }
        if (var_r4 & 2) {
            func_02088a54(data_021062dc, (arg2 << 5) + 0x06600000);
        }
        func_0208aeac(data_021062dc);
    }
    if (arg1 == 0) {
        return;
    }
    if (!(var_r4 & 0x10)) {
        return;
    }
    func_0208ae20(arg1, &data_021062dc);
    if (var_r4 & 1) {
        func_02002198();
        func_020065c0(data_021062dc, (arg3 << 9) + 0x06890000, 0x200);
        func_02001b74(0x20);
    }
    if (var_r4 & 2) {
        func_02002248();
        func_020065c0(data_021062dc, (arg3 << 9) + 0x068A0000, 0x200);
        func_02002098(0x100);
    }
    func_0208aeac(data_021062dc);
}
