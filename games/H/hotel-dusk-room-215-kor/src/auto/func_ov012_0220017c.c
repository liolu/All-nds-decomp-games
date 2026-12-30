#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_02026e98();                      /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02027654();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02082270();                  /* extern */
void func_02083cbc(void *, s32, s16, void *, s32, void *); /* extern */
void func_0208421c(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208cd48(); /* extern */
M2C_UNK func_020d066c();   /* extern */
M2C_UNK func_ov012_02205500();                /* extern */
M2C_UNK func_ov012_022082e8();                /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;
extern s32 data_ov012_02208a8c[];
extern M2C_UNK data_ov012_02208bbc;
extern M2C_UNK data_ov012_02208bd0;
extern M2C_UNK data_ov012_02208c60;
extern M2C_UNK data_ov012_02208c78;
extern M2C_UNK data_ov012_02208c90;
extern s32 data_ov012_02208ca0;
extern M2C_UNK data_ov012_02208ca8;
extern M2C_UNK data_ov012_02208cb8;
extern M2C_UNK data_ov012_02208cc0;

typedef enum {
    NEXT_NONE  = -1,
    NEXT_THREE = 3,
    NEXT_FOUR  = 4
} Next;
typedef struct {
    u8 pad[0x2A8];
    s16 mode;
    s16 state;
    s16 next;
} Self;
s32 func_ov012_0220017c(void *arg0) {
    s32 sp1C[68];
    s32 spC[4];
    s32 sp8;
    s16 temp_r1;
    s16 var_r9;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    sp8     = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02027698(arg0 + 0xC, 0x3C);
            func_02026ed4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02082270(&data_0210c074, sp8) != 0) {
                Next none = NEXT_NONE;
                if (M2C_FIELD(arg0, s16 *, 0x2AC) == none) {
                    sp8 = 2;
                } else {
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) != NEXT_FOUR) {
                        func_02026e98(arg0 + 0xC);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 3) {
                        func_ov012_022082e8(arg0);
                        func_ov012_02205500(arg0);
                    } else if (M2C_FIELD(arg0, s16 *, 0x2AC) == 4) {
                        func_ov012_022082e8(arg0);
                        func_01ff9878(sp1C);
                        func_01ff9880(sp1C, &data_ov012_02208bbc, &data_ov012_02208bd0);
                        for (var_r9 = 0; var_r9 < 6; var_r9++) {
                            func_020d066c(spC, &data_ov012_02208cb8, data_ov012_02208a8c[var_r9]);
                            func_02083cbc(&data_020fe9bc, 6, (s32) var_r9, spC, data_ov012_02208a8c[var_r9], sp1C);
                            func_0208421c(&data_020fe9bc, 6, (s32) var_r9, -1, -1);
                        }
                        func_0208cd48(arg0 + 0x8A0, &data_ov012_02208cc0, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff9880(sp1C, &data_ov012_02208c60, &data_ov012_02208c78);
                        func_02083cbc(&data_020fe9bc, 6, 0xA, &data_ov012_02208c90, (s32) &data_ov012_02208ca0, sp1C);
                        func_0208421c(&data_020fe9bc, 6, 0xA, -1, -1);
                        func_0208cd48(arg0 + 0x920, &data_ov012_02208ca8, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff987c(sp1C);
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AC);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    func_02027654(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return sp8;
}
