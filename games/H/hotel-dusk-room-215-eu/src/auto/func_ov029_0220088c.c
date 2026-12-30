#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx;

void func_020be934(Mtx *);
void func_020be9c8(Mtx *, s32, s32);
void func_020be9ec(Mtx *, Mtx *, Mtx *);
void func_020bee3c(Mtx *, Mtx *, s32, s32, s32);
void func_020c0cc4(Mtx *);
extern const s16 data_020e545c[];

void func_ov029_0220088c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Mtx trans;
    Mtx rot;
    Mtx out;

    func_020be934(&trans);
    func_020be934(&rot);
    func_020be934(&out);
    if (arg3 != 0) {
        s32 idx = (arg3 >> 4) * 2;
        s32 c   = idx + 1;

        func_020be9c8(&rot, data_020e545c[idx], data_020e545c[c]);
        func_020be9ec(&out, &rot, &out);
    }
    func_020bee3c(&trans, &trans, arg1, arg2, 0);
    func_020be9ec(&out, &trans, &out);
    func_020c0cc4(&out);
}
