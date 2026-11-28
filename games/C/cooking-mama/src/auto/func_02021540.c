/* compiler: 1.2/sp2p3 -nointerworking -flag no-opt_dead_assignments */
/* near start: 5 diffs with profile "1.2/sp2p3 -nointerworking" */
#include "m2c.h"

s32 func_02016228(s32, s32);                        /* extern */
M2C_UNK func_020197fc();                            /* extern */
s32 func_02019808();                                /* extern */
M2C_UNK func_02019818(M2C_UNK);                     /* extern */
M2C_UNK func_02019b4c(M2C_UNK *);                   /* extern */
s32 func_0201e140();                                /* extern */
M2C_UNK func_020214a4();                            /* extern */
M2C_UNK func_0202153c(void *);                      /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02038374();                                /* extern */
M2C_UNK func_02038384(M2C_UNK);                     /* extern */
M2C_UNK func_02038394(s32);                         /* extern */
M2C_UNK func_0206e764();                            /* extern */
extern s32 data_020d4360;
extern s32 data_020d4364;
extern s32 data_020d4368;
extern M2C_UNK *data_020d436c;
extern M2C_UNK data_020d4440;
extern M2C_UNK func_02019c34;
extern M2C_UNK func_02038288;

void func_02021540(void) {
    M2C_UNK var_r7;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r0;
    void *temp_r4;

    func_0206e764();
    temp_r4 = func_0202f368();
    func_020197fc();
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x20);
    switch (temp_r0) {
        case 0:
            func_0202153c(temp_r4);
            func_02019b4c(&data_020d4440);
            func_020214a4();
            func_0202f564(&func_02038288, 0x15);
            func_02038394(0x438);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 1:
            if (func_0201e140() != 0) {
                return;
            }
            func_02038384(1);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 2:
            if ((data_020d4364 != 0) && (func_02038374() != 2)) {
                return;
            }
            func_02038384(0);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 3:
            func_02038384(0);
            temp_r6   = data_020d4360;
            temp_r5   = data_020d4368;
            var_r7    = 0;
            temp_r0_2 = func_02016228(temp_r6 * 0x64, temp_r5);
            if (temp_r0_2 < 0x32) {
                var_r7 = 2;
            } else if (temp_r0_2 < 0x50) {
                var_r7 = 1;
            } else if (temp_r6 != temp_r5) {
                var_r7 = 1;
            }
            func_02019818(var_r7);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 4:
            if (func_02019808() == 3) {
                data_020d436c                   = &func_02019c34;
                M2C_FIELD(temp_r4, u32 *, 0x20) = 0x63U;
            }
            return;
        default:
            return;
    }
}
