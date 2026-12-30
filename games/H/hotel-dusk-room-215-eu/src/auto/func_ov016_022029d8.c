#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_ov016_02202a78();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov016_02202c80;
extern M2C_UNK data_ov016_02202e64;
extern M2C_UNK data_ov016_02202e7c;

void func_ov016_022029d8(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp14[68];

    func_ov016_02202a78(arg0);
    *(Copy12 *) (sp8) = *(Copy12 *) &data_ov016_02202c80;
    func_01ff9878(sp14);
    func_01ff9880(sp14, &data_ov016_02202e64, &data_ov016_02202e7c);
    func_020847b0(&data_02101a58, 6, 2, (sp8)[arg1], 0, sp14);
    func_02084d10(&data_02101a58, 6, 2, -1, -1);
    func_01ff98f8(sp14);
    func_01ff987c(sp14);
}
