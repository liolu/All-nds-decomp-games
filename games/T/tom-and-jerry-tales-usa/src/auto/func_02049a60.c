#include "m2c.h"

void func_02049ed8(void *);
void func_02047a90(void *);
void func_02047b00(void *, s32);
void func_0204af98(void *);
s32 func_0204af64(void *);
s32 func_0204afb0(void *);
typedef struct {
    u8 p0[0xE8];
    u8 sub[0x28];
    struct {
        s32 a : 1;
        s32 b : 1;
        s32 c : 1;
        s32 d : 1;
    } f;
    s32 v114;
    s32 v118;
    u8 p1[0x38];
    s32 v154;
    s32 v158;
    u8 p2[0x14];
} E;
extern E data_021afbac[];
extern s16 data_02068698[];

void func_02049a60(void) {
    s32 i = 0;
    s32 s;
    s32 t;
    E *e = data_021afbac;
    do {
        if (e->f.a) {
            if (e->v114 == 0) {
                func_02049ed8(e);
            } else {
                if (e->f.c && e->v118 != 0) {
                    func_02047a90(e);
                    e->f.b = 1;
                    e->f.c = 0;
                }
                if (e->f.b) {
                    func_0204af98(e->sub);
                    s = data_02068698[e->v154];
                    t = data_02068698[func_0204af64(e->sub) >> 8];
                    t = t + s;
                    if (t != e->v158) {
                        func_02047b00(e, t);
                        e->v158 = t;
                    }
                    if (e->f.d) {
                        if (func_0204afb0(e->sub) != 0) {
                            func_02049ed8(e);
                        }
                    }
                }
            }
        }
        i++;
        e++;
    } while (i < 4);
}
