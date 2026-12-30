#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx;

void func_020bcb7c(Mtx *);
void func_020bcc10(Mtx *, s32, s32);
void func_020bcc34(Mtx *, Mtx *, Mtx *);
void func_020bd084(Mtx *, Mtx *, s32, s32, s32);
void func_020bef0c(Mtx *);
extern const s16 data_020e2908[];

void func_ov029_021fd3cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Mtx trans;
    Mtx rot;
    Mtx out;

    func_020bcb7c(&trans);
    func_020bcb7c(&rot);
    func_020bcb7c(&out);
    if (arg3 != 0) {
        s32 idx = (arg3 >> 4) * 2;
        s32 c   = idx + 1;

        func_020bcc10(&rot, data_020e2908[idx], data_020e2908[c]);
        func_020bcc34(&out, &rot, &out);
    }
    func_020bd084(&trans, &trans, arg1, arg2, 0);
    func_020bcc34(&out, &trans, &out);
    func_020bef0c(&out);
}
