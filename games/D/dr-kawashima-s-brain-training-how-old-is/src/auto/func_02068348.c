/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206808c();
void func_0208f580();
void func_02091414();
void func_0208f500();
void func_0208f630();
void func_0208f464();
void func_02067bf4();
s32 func_020061bc();                    /* extern */
M2C_UNK func_02055b48();                     /* extern */
s32 func_020695c8(); /* extern */
s32 func_020696b0();           /* extern */
extern u8 data_020dd974;
extern M2C_UNK data_020ddacc;

s32 func_02068348(s32 arg0) {
    s32 temp_r2;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r4;
    s32 var_r0;
    s32 temp_r2_2;
    s32 temp_r1_2;
    s32 temp_r7;
    s32 temp_r7_2;

    if (M2C_FIELD(&data_020ddacc, u16 *, 4) != 0) {
        if (M2C_FIELD(&data_020ddacc, u16 *, 6) == 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 4);
            temp_r5 = M2C_FIELD(&data_020ddacc, u16 *, 0);
            temp_r4 = M2C_FIELD(&data_020ddacc, u16 *, 2);
            if ((temp_r1 != -1) && (temp_r2 = M2C_FIELD(arg0, s32 *, 8), (temp_r2 != -1))) {
                var_r0 = func_0206808c(arg0, temp_r1, temp_r2, temp_r5, temp_r4);
            } else {
                var_r0 = func_0206808c(arg0, temp_r5, temp_r4, temp_r5, temp_r4);
            }
            if (var_r0 != 0) {
                if (data_020dd974 != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
                        func_02055b48(0xB);
                    }
                } else if ((M2C_FIELD(arg0, s32 *, 0x98) != 0) && (M2C_FIELD(arg0, s32 *, 0x94) == 0)) {
                    func_0208f580(arg0);
                    func_02091414(arg0, 0, 0xD);
                    func_0208f500(arg0, 0x6E);
                    M2C_FIELD(arg0, s32 *, 0x94) = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x9C) = 1;
            } else if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                func_0208f630(0, 0xD, 4);
                M2C_FIELD(arg0, s32 *, 0x94) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                temp_r2_2 = temp_r4 - M2C_FIELD(arg0, s32 *, 8);
                temp_r1_2 = temp_r5 - M2C_FIELD(arg0, s32 *, 4);
                temp_r7   = (temp_r1_2 * temp_r1_2) + (temp_r2_2 * temp_r2_2);
                temp_r7_2 = func_020695c8(func_020696b0(temp_r7, 0, 0x12C), 0, 0x12C, 0, 0xC8) - 0x64;
                if (temp_r7 < 2) {
                    func_0208f500(arg0, 0);
                } else {
                    func_0208f500(arg0, 0x64);
                    func_0208f464(arg0, 0xFFFF, temp_r7_2);
                }
            }
            M2C_FIELD(arg0, s32 *, 4) = (s32) temp_r5;
            M2C_FIELD(arg0, s32 *, 8) = (s32) temp_r4;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 4) = -1;
        M2C_FIELD(arg0, s32 *, 8) = -1;
        if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
            func_0208f630(0, 0xD, 4);
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
    }
    func_02067bf4(arg0);
    return func_020061bc(arg0 + 0xA0, 0x8000);
}
