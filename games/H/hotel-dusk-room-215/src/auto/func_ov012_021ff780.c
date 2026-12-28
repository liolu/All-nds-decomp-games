#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_0202649c();                      /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();                  /* extern */
void func_02082f9c(void *, s32, s16, void *, s32, void *); /* extern */
void func_020834fc(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208b4e0(); /* extern */
M2C_UNK func_020d0218();   /* extern */
M2C_UNK func_ov012_02204b04();                /* extern */
M2C_UNK func_ov012_022078ec();                /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;
extern s32 data_ov012_022080b4[];
extern M2C_UNK data_ov012_02208220;
extern M2C_UNK data_ov012_02208234;
extern M2C_UNK data_ov012_022082c4;
extern M2C_UNK data_ov012_022082dc;
extern M2C_UNK data_ov012_022082f4;
extern s32 data_ov012_02208304;
extern M2C_UNK data_ov012_0220830c;
extern M2C_UNK data_ov012_0220831c;
extern M2C_UNK data_ov012_02208324;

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
s32 func_ov012_021ff780(void *arg0) {
    s32 sp1C[68];
    s32 spC[4];
    s32 sp8;
    s16 temp_r1;
    s16 var_r9;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    sp8     = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, sp8) != 0) {
                Next none = NEXT_NONE;
                if (M2C_FIELD(arg0, s16 *, 0x2AC) == none) {
                    sp8 = 2;
                } else {
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) != NEXT_FOUR) {
                        func_0202649c(arg0 + 0xC);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 3) {
                        func_ov012_022078ec(arg0);
                        func_ov012_02204b04(arg0);
                    } else if (M2C_FIELD(arg0, s16 *, 0x2AC) == 4) {
                        func_ov012_022078ec(arg0);
                        func_01ff9878(sp1C);
                        func_01ff9880(sp1C, &data_ov012_02208220, &data_ov012_02208234);
                        for (var_r9 = 0; var_r9 < 6; var_r9++) {
                            func_020d0218(spC, &data_ov012_0220831c, data_ov012_022080b4[var_r9]);
                            func_02082f9c(&data_020fe578, 6, (s32) var_r9, spC, data_ov012_022080b4[var_r9], sp1C);
                            func_020834fc(&data_020fe578, 6, (s32) var_r9, -1, -1);
                        }
                        func_0208b4e0(arg0 + 0x8A0, &data_ov012_02208324, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff9880(sp1C, &data_ov012_022082c4, &data_ov012_022082dc);
                        func_02082f9c(&data_020fe578, 6, 0xA, &data_ov012_022082f4, (s32) &data_ov012_02208304, sp1C);
                        func_020834fc(&data_020fe578, 6, 0xA, -1, -1);
                        func_0208b4e0(arg0 + 0x920, &data_ov012_0220830c, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff987c(sp1C);
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AC);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    func_02026bdc(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return sp8;
}
