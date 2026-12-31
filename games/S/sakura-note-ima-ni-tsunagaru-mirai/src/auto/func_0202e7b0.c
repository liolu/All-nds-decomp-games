/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200f3ac(s32 a, s32 b, s32 c);
s32 func_02013eb8(void *p);
void func_02013f4c(void);

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 unk_08[0x14];
    s32 state;
    s32 unk_20;
    u8 unk_24[0x1C];
    u32 counter;
} Obj57;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Glob57;

extern Glob57 data_020b0580;

void func_0202e7b0(Obj57 *arg0) {
    if (arg0->state != 4 && data_020b0580.unk_4 != 0) {
        data_020b0580.unk_8 = 1;
        arg0->state = 4;
        arg0->counter = 0;
        func_0200f3ac(arg0->unk_20, 0, 0x60);
    }
    switch (arg0->state) {
    case 0:
    case 2:
    case 3:
        break;
    case 1:
        if (func_02013eb8(&arg0->unk_24) == 0) {
            arg0->state = 2;
        }
        break;
    case 4:
        if (arg0->counter > 0x2E) {
            data_020b0580.unk_4 = 0;
            data_020b0580.unk_8 = 0;
            arg0->state = 2;
        }
        arg0->counter++;
        break;
    case 5:
        func_02013f4c();
        arg0->unk_4 = 6;
        arg0->state = 3;
        break;
    }
}
