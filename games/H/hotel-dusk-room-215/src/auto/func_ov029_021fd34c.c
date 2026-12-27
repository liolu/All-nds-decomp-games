#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx;

void func_020bc890(Mtx *);
void func_020bc924(Mtx *, s32, s32);
void func_020bc948(Mtx *, Mtx *, Mtx *);
void func_020bcd98(Mtx *, Mtx *, s32, s32, s32);
void func_020bec20(Mtx *);
extern const s16 data_020e272c[];

void func_ov029_021fd34c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Mtx trans;
    Mtx rot;
    Mtx out;

    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&out);
    if (arg3 != 0) {
        s32 idx = (arg3 >> 4) * 2;
        s32 c   = idx + 1;

        func_020bc924(&rot, data_020e272c[idx], data_020e272c[c]);
        func_020bc948(&out, &rot, &out);
    }
    func_020bcd98(&trans, &trans, arg1, arg2, 0);
    func_020bc948(&out, &trans, &out);
    func_020bec20(&out);
}
