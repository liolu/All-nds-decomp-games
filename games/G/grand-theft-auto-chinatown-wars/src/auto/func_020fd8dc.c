/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001498();
void func_020fd358();
void func_020fe200();
short func_020af69c();
extern M2C_UNK data_021f1fa8;
extern M2C_UNK data_027e0130;
void func_020fd8dc(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s8 *new_var;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s8 *temp_r0;
    void *var_r3;
    temp_r1 = *((s32 *) (((s8 *) arg0) + 0x70));
    if ((*((s32 *) (((s8 *) arg0) + 0x70))) != 0) {
        func_02001498((s32) (&data_027e0130), temp_r1);
        *((s32 *) (((s8 *) arg0) + 0x70)) = 0;
    }
    temp_r1_2 = *((s32 *) (((s8 *) arg0) + 0x74));
    if (temp_r1_2 != 0) {
        func_02001498((s32) (&data_027e0130), temp_r1_2);
        *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
    }
    temp_r1_3 = *((s32 *) (((s8 *) arg0) + 0x50));
    if ((temp_r1_3 > 0) && ((*((s32 *) (((s8 *) arg0) + 0x208))) != 0)) {
        var_r6 = 0;
        if (temp_r1_3 > 0) {
            var_r4 = 0;
            do {
                func_02001498((s32) (&data_027e0130),
                              *((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x208))) + var_r4)) + 0x2C)));
                var_r6 += 1;
                var_r4 += 0x30;
            } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))));
        }
        func_02001498((s32) (&data_027e0130), *((s32 *) (((s8 *) arg0) + 0x208)));
        *((s32 *) (((s8 *) arg0) + 0x208)) = 0;
    }
    temp_r1_4 = *((s32 *) (((s8 *) arg0) + 0x54));
    if ((temp_r1_4 > 0) && ((*((s32 *) (((s8 *) arg0) + 0x20C))) != 0)) {
        var_r6_2 = 0;
        if (temp_r1_4 > 0) {
            var_r4_2 = 0;
            do {
                func_02001498((s32) (&data_027e0130),
                              *((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x20C))) + var_r4_2)) + 0x24)));
                var_r6_2 += 1;
                var_r4_2 += 0x28;
            } while (var_r6_2 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x54)))));
        }
        func_02001498((s32) (&data_027e0130), *((s32 *) (((s8 *) arg0) + 0x20C)));
        *((s32 *) (((s8 *) arg0) + 0x20C)) = 0;
    }
    temp_r1_5 = *((s32 *) (((s8 *) arg0) + 0x58));
    if ((temp_r1_5 > 0) && ((*((s32 *) (((s8 *) arg0) + 0x210))) != 0)) {
        var_r6_3 = 0;
        if (temp_r1_5 > 0) {
            var_r4_3 = 0;
            do {
                func_02001498((s32) (&data_027e0130),
                              *((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x210))) + var_r4_3)) + 0x14)));
                var_r6_3 += 1;
                var_r4_3 += 0x18;
            } while (var_r6_3 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x58)))));
        }
        func_02001498((s32) (&data_027e0130), *((s32 *) (((s8 *) arg0) + 0x210)));
        *((s32 *) (((s8 *) arg0) + 0x210)) = 0;
    }
    temp_r1_6 = *((s32 *) (((s8 *) arg0) + 0x5C));
    if ((temp_r1_6 > 0) && ((*((s32 *) (((s8 *) arg0) + 0x214))) != 0)) {
        var_r6_4 = 0;
        if (temp_r1_6 > 0) {
            var_r4_4 = 0;
            do {
                func_02001498((s32) (&data_027e0130),
                              *((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x214))) + var_r4_4)) + 4)));
                var_r6_4 += 1;
                var_r4_4 += 0x18;
            } while (var_r6_4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x5C)))));
        }
        func_02001498((s32) (&data_027e0130), *((s32 *) (0x214 + ((s8 *) arg0))));
        *((s32 *) (((s8 *) arg0) + 0x214)) = 0;
    }
    func_020fd358((s32) arg0);
    var_r2                          = 0;
    *((s8 *) (((s8 *) arg0) + 0xF)) = 0;
    new_var                         = (s8 *) arg0;
    *((s32 *) (new_var + 0x34))     = -1;
    *((s32 *) (new_var + 0x2C))     = -1;
    *((s32 *) (new_var + 0x30))     = -1;
    *((s32 *) (new_var + 0x3C))     = -1;
    *((s32 *) (new_var + 0x40))     = -1;
    *((s32 *) (new_var + 0x48))     = 0;
    *((s32 *) (new_var + 0x4C))     = 0;
    *((s32 *) (new_var + 0x54))     = 0;
    *((s32 *) (new_var + 0x50))     = 0;
    *((s32 *) (new_var + 0x58))     = 0;
    *((s32 *) (new_var + 0x40))     = -1;
    var_r3                          = arg0;
    do {
        var_r2 += 1;
        temp_r0 = var_r3;
        temp_r0 = temp_r0 + 0x78;
        var_r3 += 0xC;
        *temp_r0 = 0;
    } while (var_r2 < 0x1E);
    *((s8 *) (new_var + 0xC)) = 0;
    func_020fe200((s32) (&data_021f1fa8), (s32) arg0);
    temp_r0_2 = *((s32 *) (new_var + 0));
    if ((*((s32 *) (new_var + 0))) != 0) {
        func_020af69c(*((s32 *) (new_var + 0)), (s32) arg0);
    }
}
