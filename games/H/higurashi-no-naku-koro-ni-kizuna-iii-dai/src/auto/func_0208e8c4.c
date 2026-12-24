#include "m2c.h"

void func_0208ae20();
void func_02088a54();
void func_0208aeac();
M2C_UNK func_020065c0();         /* extern */
extern s32 data_021062dc;
extern M2C_UNK data_0210fd58;
extern M2C_UNK data_0210ff58;
extern M2C_UNK data_02110558;
extern M2C_UNK data_02110758;

void func_0208e8c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u16 arg6, s32 arg7) {
    s32 var_r4;

    var_r4 = arg7;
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
        func_020065c0(data_021062dc, &data_0210ff58, arg4 << 5);
        func_020065c0((s32) ((s8 *) &data_0210fd58 + (((arg6 * 0x10) + 0x100) * 2)), (arg3 << 5) + 0x05000200, arg5 << 5);
    }
    if (var_r4 & 2) {
        func_020065c0(data_021062dc, &data_02110758, arg4 << 5);
        func_020065c0((s32) ((s8 *) &data_02110558 + (((arg6 * 0x10) + 0x100) * 2)), (arg3 << 5) + 0x05000600, arg5 << 5);
    }
    func_0208aeac(data_021062dc);
}
