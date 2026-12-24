/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_0200d778(...);
s32 func_0200df40(...);
s32 func_0202ef6c(...);
void func_0200d768(...);
extern u16 data_020da748;
extern s32 data_020da77c;
extern s32 data_020da78c;

s32 func_0202f0b4(s32 arg0) {
    s32 var_r11;
    s32 var_r9;
    s32 var_r8;
    s32 var_r7;

    var_r11 = (s32) (0xD);
    if (data_020da78c == 0) {
        return (s32) (0xC);
    }
    func_0200d778(data_020da748, &data_020da78c);
    var_r9 = (s32) (0);
    var_r8 = (s32) (0);
    var_r7 = (s32) (0);
    do {
        if (func_0200df40(var_r9, *(M2C_UNK *) arg0, 0x10, 0, 0, 0) != 0) {
            if (func_0202ef6c(arg0) != 0) {
                var_r11 = (s32) (0);
            }
        } else {
            var_r8 += 1;
        }
        var_r7 += 1;
        var_r9 += 0x8000;
    } while (var_r7 < 8);
    if (var_r8 >= 8) {
        var_r11 = (s32) (0xC);
    } else if (var_r8 != 0) {
        var_r11 = (s32) (0xB);
    }
    if (var_r11 == 0xD) {
        data_020da77c = 1;
    }
    func_0200d768(data_020da748);
    return (s32) (var_r11);
}
}
