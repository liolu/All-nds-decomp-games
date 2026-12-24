/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov061_022215d4();
void func_020c0558();
void func_020adae0();
void func_020a719c();
s32 func_020aa570();
s32 func_ov061_0222146c();
s32 func_020a74d8();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_ov061_02221464();
void func_020a72ac();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_02223658;

void func_ov061_02221834(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5;

    func_ov061_022215d4(arg0);
    func_020c0558(&data_021ebfe9, 1);
    func_020adae0(&data_021ec67c, 0);
    func_020a719c(&data_021ec67c, 0);
    if (func_020aa570(arg0 + 0xE0) != 0) {
        sp0     = arg0;
        var_r5  = 0;
        temp_r7 = arg0 + 0x5C;
        temp_r4 = arg0 + 0x44;
        sp0     = arg0 + 0xE0;
        do {
            if (func_020a74d8(func_ov061_0222146c(temp_r4, var_r5)) != 0) {
                func_020a6b2c(spC, func_ov061_0222146c(temp_r4, var_r5));
                func_02001970(sp8, 0x1000);
                sp4 = func_020aa5f0(sp0, spC, sp8);
                func_020a6bcc(spC);
                if (sp4 != 0) {
                    if (func_020aa570(func_ov061_02221464(temp_r7, var_r5)) != 0) {
                        {
                            s32 *obj = (s32 *) func_ov061_02221464(temp_r7, var_r5);
                            (**(M2C_UNK(***)()) obj)(obj);
                        }
                    }
                    func_020a72ac(func_ov061_0222146c(temp_r4, var_r5), 0);
                    M2C_FIELD(arg0, s32 *, 0x230) = (s32) (M2C_FIELD(arg0, s32 *, 0x230) + 1);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 3);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov061_02223658));
}
