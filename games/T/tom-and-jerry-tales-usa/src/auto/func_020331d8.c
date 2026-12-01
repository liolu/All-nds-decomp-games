#include "m2c.h"

typedef struct R {
    u32 f0;
    u32 used : 1;
    u32 rest : 31;
    char name[16];
} R;

s32 func_02030f18(void *, s32 *, s32, s32);
void func_020332b4(s32, s32);
void func_0204f468(void *, void *, void *, void *);
void func_02051a20(void);

extern u8 data_0206d1ec;
extern u8 data_0206d1f8;
extern u16 data_0208e170;
extern R data_0208e174[];

u16 func_020331d8(s32 arg0, s32 arg1) {
    u8 sp4[0x40];
    s32 sp0;
    u16 i;
    u16 n;
    n = 0;
    for (i = 0; i < data_0208e170; i++) {
        {
            R *r = &data_0208e174[i];
            if (r->used) {
                sp0 = 0;
                func_0204f468(sp4, &data_0206d1f8, &data_0206d1ec, r->name);
                if (func_02030f18(sp4, &sp0, arg0, arg1) < 0 || sp0 == 0) {
                    func_02051a20();
                }
                func_020332b4(sp0, i);
                n += 1;
            }
        }
    }
    return n;
}
