#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_0202657c();                      /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026cbc();             /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_020819a0();                  /* extern */
void func_020833ec(void *, s32, s16, void *, s32, void *); /* extern */
void func_0208394c(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208b5ac(); /* extern */
M2C_UNK func_020d0504();   /* extern */
M2C_UNK func_ov012_02204b84();                /* extern */
M2C_UNK func_ov012_0220796c();                /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;
extern s32 data_ov012_02208134[];
extern M2C_UNK data_ov012_022082a0;
extern M2C_UNK data_ov012_022082b4;
extern M2C_UNK data_ov012_02208344;
extern M2C_UNK data_ov012_0220835c;
extern M2C_UNK data_ov012_02208374;
extern s32 data_ov012_02208384;
extern M2C_UNK data_ov012_0220838c;
extern M2C_UNK data_ov012_0220839c;
extern M2C_UNK data_ov012_022083a4;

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
s32 func_ov012_021ff800(void *arg0) {
    s32 sp1C[68];
    s32 spC[4];
    s32 sp8;
    s16 temp_r1;
    s16 var_r9;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    sp8     = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02026d00(arg0 + 0xC, 0x3C);
            func_020265b8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, sp8) != 0) {
                Next none = NEXT_NONE;
                if (M2C_FIELD(arg0, s16 *, 0x2AC) == none) {
                    sp8 = 2;
                } else {
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) != NEXT_FOUR) {
                        func_0202657c(arg0 + 0xC);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 3) {
                        func_ov012_0220796c(arg0);
                        func_ov012_02204b84(arg0);
                    } else if (M2C_FIELD(arg0, s16 *, 0x2AC) == 4) {
                        func_ov012_0220796c(arg0);
                        func_01ff9878(sp1C);
                        func_01ff9880(sp1C, &data_ov012_022082a0, &data_ov012_022082b4);
                        for (var_r9 = 0; var_r9 < 6; var_r9++) {
                            func_020d0504(spC, &data_ov012_0220839c, data_ov012_02208134[var_r9]);
                            func_020833ec(&data_020fea78, 6, (s32) var_r9, spC, data_ov012_02208134[var_r9], sp1C);
                            func_0208394c(&data_020fea78, 6, (s32) var_r9, -1, -1);
                        }
                        func_0208b5ac(arg0 + 0x8A0, &data_ov012_022083a4, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff9880(sp1C, &data_ov012_02208344, &data_ov012_0220835c);
                        func_020833ec(&data_020fea78, 6, 0xA, &data_ov012_02208374, (s32) &data_ov012_02208384, sp1C);
                        func_0208394c(&data_020fea78, 6, 0xA, -1, -1);
                        func_0208b5ac(arg0 + 0x920, &data_ov012_0220838c, 6, sp1C);
                        func_01ff98f8(sp1C);
                        func_01ff987c(sp1C);
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AC);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    func_02026cbc(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return sp8;
}
