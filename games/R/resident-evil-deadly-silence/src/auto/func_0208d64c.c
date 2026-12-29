/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0xea];
    s8 unk_17b;
} Obj;

s32 func_0208ad84(void *);
void func_0208c820(void *, s32);
void func_0208d190(void *);
void func_0208d3e8(void *);
void func_0208d61c(void *);
void func_02091800(void);

void func_0208d64c(Obj *arg0) {
    u8 temp_r0;

    func_02091800();
    func_0208c820(arg0, 1);
    data_027e000c = arg0;
    arg0->unk_17b = 0;
    temp_r0       = arg0->unk_90;
    switch (temp_r0) {
        case 0:
            func_0208d3e8(arg0);
            return;
        case 1:
            func_0208ad84(arg0);
            func_0208d190(arg0);
            return;
        case 2:
        case 3:
            func_0208d61c(arg0);
            return;
        case 4:
            return;
    }
}
