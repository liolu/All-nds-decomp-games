/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_020a3818();
s32 func_020be358();
void func_02001c34();
void func_02001970();
void func_01ff91c0();
void func_020a7bb8();
void func_ov096_02225634();
s32 func_ov096_02225680();
s32 func_020aa570();
s32 func_ov096_02225010();
s32 func_020a74d8();
void func_020a72ac();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a6d30();
void func_020b40d4();
void func_020a7004();
void func_020a71f4();
void func_020a6f74();
s32 func_ov096_0222500c();
void func_ov096_02225688();
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov096_02227a3c;
extern M2C_UNK data_ov096_02227af0;

void func_ov096_02225314(s32 arg0, s32 arg1) {
    s32 sp150[3];
    s32 sp144[3];
    s32 sp138[3];
    s32 sp12C[3];
    s32 sp120[3];
    s32 sp114[3];
    s32 sp108[3];
    s32 spFC[3];
    s32 spF0[3];
    s32 spE4[3];
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r6;

    func_02002008((s32) sp80, 5);
    temp_r6 = arg1 * 0xC;
    func_020a3818((s32) sp150, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
    if (func_020be358((s32) &data_021ebfe9, (s32) sp150, (s32) sp80, 0) == 0) {

    } else {
        func_02002008((s32) sp68, 1);
        func_02002008((s32) sp6C, 0);
        func_02002008((s32) sp70, 1);
        func_02001c34((s32) sp120, (s32) sp70, (s32) sp6C, (s32) sp68);
        func_02001970((s32) sp7C, 0x2000);
        func_02001970((s32) sp78, 0);
        func_02001970((s32) sp74, 0x2000);
        func_02001c34((s32) sp12C, (s32) sp7C, (s32) sp78, (s32) sp74);
        func_020a3818((s32) sp138, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
        func_01ff91c0((s32) sp144, (s32) sp138, (s32) sp12C);
        func_020a7bb8((s32) &data_021ebfe7, (s32) sp144, 5, 5, /* extra? */ 5, /* extra? */ 7, /* extra? */ 7, /* extra? */ 7,
                      /* extra? */ sp120);
        func_02002008((s32) sp50, 1);
        func_02002008((s32) sp54, 1);
        func_02002008((s32) sp58, 0);
        func_02001c34((s32) spF0, (s32) sp58, (s32) sp54, (s32) sp50);
        func_02001970((s32) sp64, 0);
        func_02001970((s32) sp60, 0x2000);
        func_02001970((s32) sp5C, 0x2000);
        func_02001c34((s32) spFC, (s32) sp64, (s32) sp60, (s32) sp5C);
        func_020a3818((s32) sp108, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
        func_01ff91c0((s32) sp114, (s32) sp108, (s32) spFC);
        func_020a7bb8((s32) &data_021ebfe7, (s32) sp114, 5, 5, /* extra? */ 5, /* extra? */ 7, /* extra? */ 7, /* extra? */ 7,
                      /* extra? */ spF0);
        func_02002008((s32) sp38, 1);
        func_02002008((s32) sp3C, 0);
        func_02002008((s32) sp40, -1);
        func_02001c34((s32) spC0, (s32) sp40, (s32) sp3C, (s32) sp38);
        func_02001970((s32) sp4C, -0x2000);
        func_02001970((s32) sp48, 0);
        func_02001970((s32) sp44, 0x2000);
        func_02001c34((s32) spCC, (s32) sp4C, (s32) sp48, (s32) sp44);
        func_020a3818((s32) spD8, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
        func_01ff91c0((s32) spE4, (s32) spD8, (s32) spCC);
        func_020a7bb8((s32) &data_021ebfe7, (s32) spE4, 5, 5, /* extra? */ 5, /* extra? */ 7, /* extra? */ 7, /* extra? */ 7,
                      /* extra? */ spC0);
        func_02002008((s32) sp20, 1);
        func_02002008((s32) sp24, -1);
        func_02002008((s32) sp28, 0);
        func_02001c34((s32) sp90, (s32) sp28, (s32) sp24, (s32) sp20);
        func_02001970((s32) sp34, 0);
        func_02001970((s32) sp30, -0x2000);
        func_02001970((s32) sp2C, 0x2000);
        func_02001c34((s32) sp9C, (s32) sp34, (s32) sp30, (s32) sp2C);
        func_020a3818((s32) spA8, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
        func_01ff91c0((s32) spB4, (s32) spA8, (s32) sp9C);
        func_020a7bb8((s32) &data_021ebfe7, (s32) spB4, 5, 5, /* extra? */ 5, /* extra? */ 7, /* extra? */ 7, /* extra? */ 7,
                      /* extra? */ sp90);
    }
    func_ov096_02225634(arg0, arg1);
    if (func_020aa570(func_ov096_02225680(arg0 + 0xD0, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov096_02225680(arg0 + 0xD0, arg1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov096_02225010(arg0 + 0x1C, arg1)) != 0) {
        func_020a72ac(func_ov096_02225010(arg0 + 0x1C, arg1), 0);
    }
    func_020bd22c((s32) sp18, (s32) &data_021ebfe9, 0x91, 0);
    func_020a68dc(func_ov096_02225010(arg0 + 0x1C, arg1), (s32) sp18);
    func_02016cf4((s32) sp18);
    func_020a3818((s32) sp84, (s32) ((s8 *) &data_ov096_02227af0 + temp_r6));
    func_020a6d30(func_ov096_02225010(arg0 + 0x1C, arg1), (s32) sp84, 0, 0);
    func_020b40d4(func_ov096_02225010(arg0 + 0x1C, arg1), *((M2C_UNK *) ((s8 *) &data_ov096_02227a3c + (arg1 * 4))));
    func_020a7004(func_ov096_02225010(arg0 + 0x1C, arg1), 1, 1, 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                  /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
    func_020a71f4(func_ov096_02225010(arg0 + 0x1C, arg1), 0);
    func_020a6f74(func_ov096_02225010(arg0 + 0x1C, arg1), 1);
    *(s8 *) func_ov096_0222500c(arg0 + 0xAC, arg1) = 0;
    func_ov096_02225688(arg0, arg1);
}
