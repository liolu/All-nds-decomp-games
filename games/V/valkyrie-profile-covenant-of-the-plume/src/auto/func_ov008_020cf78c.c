/* compiler: 2.0/sp2p2 */
#include "m2c.h"
M2C_UNK func_ov008_020ccfd8();
M2C_UNK func_ov008_020cd054();
extern M2C_UNK data_020bcc00;

void func_ov008_020cf78c(s8 *arg0) {
    s16 sp1C;
    s16 sp18;
    s16 sp14;
    s8 *temp_r11;
    u8 temp_r3;
    s16 temp_r4;
    s32 var_r4;
    u8 var_r5;
    u8 var_r6;
    s32 var_r7;
    s8 *temp_r8;
    u8 var_r9;

    var_r7   = 6;
    temp_r4  = (s16) (M2C_FIELD(arg0, s16 *, 0x18));
    temp_r3  = (u8) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x34), u8 *, 0x25));
    var_r9   = (u8) ((temp_r3 * 6) + 3);
    sp18     = 0;
    sp14     = 0;
    sp1C     = (u8) temp_r4;
    var_r5   = (u8) (var_r9);
    var_r6   = (u8) (0x20 - temp_r4);
    temp_r11 = M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), s8 **, 0x6C);
    temp_r8  = M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), s8 **, 0x70);
    if (temp_r3 != 3) {
        func_ov008_020ccfd8(temp_r11, sp18, var_r9, 0x20, 6, sp18, sp18);
        M2C_FIELD(temp_r11, s8 *, 0x810) = (s8) (1);
        func_ov008_020ccfd8(temp_r8, 0, var_r9, 0x20, 6, 0, 0);
        M2C_FIELD(temp_r8, s8 *, 0x810) = (s8) (1);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x34), u8 *, 0x25) == 3) {
        sp1C   = 0;
        sp14   = 0;
        var_r9 = (u8) (3);
        var_r5 = (u8) (3);
        sp18   = 0;
        var_r4 = 8;
        var_r6 = (u8) (0x20);
        var_r7 = 0xA;
    } else if (M2C_FIELD(arg0, u8 *, 0x854) == 0) {
        var_r4 = 0x12;
        sp18   = 0;
        if (M2C_FIELD(arg0, u8 *, 0x857) != 0) {
            var_r4 = 0x18;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x857) != 0) {
        func_ov008_020cd054(temp_r11, sp1C, var_r9, 0, var_r5, var_r6, 1, arg0 + 0x44, 0xFF);
        func_ov008_020cd054(temp_r8, sp1C, var_r9, 0, 7, var_r6, 1, M2C_FIELD(arg0, s8 **, 0x3C), 0xFF);
        var_r9 += 1;
        var_r5 += 1;
        var_r4 = 0xD;
        var_r7 = 5;
    } else {
        sp18   = 0;
        var_r4 = 1;
    }
    func_ov008_020cd054(temp_r11, sp1C, var_r9, sp14, var_r5, var_r6, var_r7, arg0 + 0x44, 0xFF);
    func_ov008_020cd054(temp_r8, sp1C, var_r9, sp18, var_r4, var_r6, var_r7, M2C_FIELD(arg0, s8 **, 0x3C), 0xFF);
}
