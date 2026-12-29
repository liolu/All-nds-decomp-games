/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03[0x29];
    s32 unk_2c;
} Obj;

M2C_UNK func_0211035c();               /* extern */

void func_020db67c(Obj *arg0) {
    s32 sp0[3];
    s32 var_r9;
    void **temp_r9;
    s32 var_r8;
    void **temp_r8;
    s32 var_r2;

    var_r2 = 0;
    if ((s32) arg0->unk_02 > 0) {
        do {
            ((struct {
                u8 p[0x14];
                s32 v[1];
            } *) ((s32) arg0))
                ->v[var_r2] = 0;
            var_r2 += 1;
        } while (var_r2 < (s32) arg0->unk_02);
    }
    var_r8       = 0;
    arg0->unk_2c = 0;
    if ((s32) arg0->unk_02 > 0) {
        do {
            temp_r9 = M2C_FIELD(((s32) arg0 + (var_r8 * 4)), void ***, 4);
            M2C_FIELD(*temp_r9, M2C_UNK(**)(void **), 0x14)(temp_r9);
            M2C_FIELD(*temp_r9, M2C_UNK(**)(void **, s32, s32, s32 *),
                      0x18)(temp_r9, 0, M2C_FIELD(*temp_r9, s32(**)(void **, s32), 0x24)(temp_r9, 0), sp0);
            func_0211035c(((Unk1 *) sp0)->unk_00, 0, ((Unk1 *) sp0)->unk_04);
            M2C_FIELD(*temp_r9, M2C_UNK(**)(void **, s32, s32 *), 0x1C)(temp_r9, 0, sp0);
            var_r8 += 1;
        } while (var_r8 < (s32) arg0->unk_02);
    }
    var_r9 = 0;
    if ((s32) arg0->unk_02 > 0) {
        do {
            temp_r8 = M2C_FIELD(((s32) arg0 + (var_r9 * 4)), void ***, 0xC);
            M2C_FIELD(*temp_r8, M2C_UNK(**)(void **), 0x14)(temp_r8);
            M2C_FIELD(*temp_r8, M2C_UNK(**)(void **, s32, s32, s32 *),
                      0x18)(temp_r8, 0, M2C_FIELD(*temp_r8, s32(**)(void **, s32), 0x24)(temp_r8, 0), sp0);
            func_0211035c(((Unk1 *) sp0)->unk_00, 0, ((Unk1 *) sp0)->unk_04);
            M2C_FIELD(*temp_r8, M2C_UNK(**)(void **, s32, s32 *), 0x1C)(temp_r8, 0, sp0);
            var_r9 += 1;
        } while (var_r9 < (s32) arg0->unk_02);
    }
    arg0->unk_01 = 2;
}
