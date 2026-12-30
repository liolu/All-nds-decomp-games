#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_020274f4();                      /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_02027c78();             /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02082d64();                  /* extern */
void func_020847b0(void *, s32, s16, void *, s32, void *); /* extern */
void func_02084d10(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208ccf4(); /* extern */
M2C_UNK func_020d23c0();   /* extern */
M2C_UNK func_ov012_02208074();                /* extern */
M2C_UNK func_ov012_0220ae5c();                /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;
extern s32 data_ov012_0220b634[];
extern M2C_UNK data_ov012_0220b7a0;
extern M2C_UNK data_ov012_0220b7b4;
extern M2C_UNK data_ov012_0220b844;
extern M2C_UNK data_ov012_0220b85c;
extern M2C_UNK data_ov012_0220b874;
extern s32 data_ov012_0220b884;
extern M2C_UNK data_ov012_0220b88c;
extern M2C_UNK data_ov012_0220b89c;
extern M2C_UNK data_ov012_0220b8a4;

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
s32 func_ov012_02202cf0(void *arg0) {
    s32 sp1C[68];
    s32 spC[4];
    s32 sp8;
    s16 temp_r1;
    s16 var_r9;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    sp8     = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02027cbc(arg0 + 0xC, 0x3C);
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02082d64(&data_0210f110, sp8) != 0) {
                Next none = NEXT_NONE;
                if (M2C_FIELD(arg0, s16 *, 0x2AC) == none) {
                    sp8 = 2;
                } else {
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) != NEXT_FOUR) {
                        func_020274f4(arg0 + 0xC);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 3) {
                        func_ov012_0220ae5c(arg0);
                        func_ov012_02208074(arg0);
                    } else if (M2C_FIELD(arg0, s16 *, 0x2AC) == 4) {
                        func_ov012_0220ae5c(arg0);
                        func_01ff9878(sp1C);
                        func_01ff9880(sp1C, &data_ov012_0220b7a0, &data_ov012_0220b7b4);
                        for (var_r9 = 0; var_r9 < 6; var_r9++) {
                            func_020d23c0(spC, &data_ov012_0220b89c, data_ov012_0220b634[var_r9]);
                            func_020847b0(&data_02101a58, 6, (s32) var_r9, spC, data_ov012_0220b634[var_r9], sp1C);
                            func_02084d10(&data_02101a58, 6, (s32) var_r9, -1, -1);
                        }
                        func_0208ccf4(arg0 + 0x8A0, &data_ov012_0220b8a4, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff9880(sp1C, &data_ov012_0220b844, &data_ov012_0220b85c);
                        func_020847b0(&data_02101a58, 6, 0xA, &data_ov012_0220b874, (s32) &data_ov012_0220b884, sp1C);
                        func_02084d10(&data_02101a58, 6, 0xA, -1, -1);
                        func_0208ccf4(arg0 + 0x920, &data_ov012_0220b88c, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff987c(sp1C);
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AC);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    func_02027c78(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return sp8;
}
