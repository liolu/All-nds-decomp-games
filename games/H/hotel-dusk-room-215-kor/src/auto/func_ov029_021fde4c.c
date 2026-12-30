#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx;

void func_020bd5b8(Mtx *);
void func_020bd848(Mtx *, s32, s32);
void func_020bd86c(Mtx *, Mtx *, Mtx *);
void func_020bd5e4(Mtx *, Mtx *, s32, s32, s32);
void func_020bfd98(Mtx *);
extern const s16 data_020e377c[];

void func_ov029_021fde4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Mtx trans;
    Mtx rot;
    Mtx out;

    func_020bd5b8(&trans);
    func_020bd5b8(&rot);
    func_020bd5b8(&out);
    if (arg3 != 0) {
        s32 idx = (arg3 >> 4) * 2;
        s32 c   = idx + 1;

        func_020bd848(&rot, data_020e377c[idx], data_020e377c[c]);
        func_020bd86c(&out, &rot, &out);
    }
    func_020bd5e4(&trans, &trans, arg1, arg2, 0);
    func_020bd86c(&out, &trans, &out);
    func_020bfd98(&out);
}
