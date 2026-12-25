/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020761a8();
void func_020773a0();
void func_0201f960();
extern M2C_UNK data_ov002_020f3ee0;
extern M2C_UNK func_0205f8a8;
extern M2C_UNK func_ov002_020e2068;

s32 func_ov002_020e20e8(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;
    s32 var_r1;
    s32 var_r3;
    u32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3ee0;
    func_020761a8(arg0 + 4);
    var_r6  = arg0 + 0xAC;
    temp_r5 = arg0 + 0xCC;
    do {
        func_020773a0(var_r6);
        var_r6 += 0x10;
    } while ((u32) var_r6 < temp_r5);
    func_0201f960(temp_r5, 2, 0x54, &func_ov002_020e2068, &func_0205f8a8);
    var_r1 = 0;
    do {
        ((struct {
            u8 p[0x184];
            s32 e[1];
        } *) (arg0))
            ->e[var_r1] = 0;
        var_r1 += 1;
    } while (var_r1 < 4);
    var_r5 = arg0;
    for (var_r6_2 = 0; var_r6_2 < 2; var_r6_2 += 1) {
        var_r3 = 0;
        do {
            ((struct {
                u8 p[0x7C];
                s32 e[1];
            } *) (var_r5))
                ->e[var_r3] = 0;
            ((struct {
                u8 p[0x94];
                s32 e[1];
            } *) (var_r5))
                ->e[var_r3] = 0;
            var_r3 += 1;
        } while (var_r3 < 3);
        var_r5 += 0xC;
    }
    M2C_FIELD(arg0, s8 *, 0x19D)  = 0;
    M2C_FIELD(arg0, s16 *, 0x198) = 0;
    return arg0;
}
