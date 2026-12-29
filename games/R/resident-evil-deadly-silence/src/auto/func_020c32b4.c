/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
    u8 unk_64[0x10];
    s32 unk_74;
} Obj;

void func_020063d0(s32);
void func_020c3b9c(void *);
s32 func_020c447c(void);
void func_020c44c4(s32, s32, s32);
void func_021060a4(s32, void *, s32);
extern void func_020c2b4c(void);
extern void func_020c3258(void);

void func_020c32b4(s32 arg0) {
    volatile s32 sp0;

    if ((arg0 == 0) || (arg0 != 1) || (func_020c447c() != 0)) {
        func_020063d0(1);
        func_020c3b9c(&data_0213b8e0);
        sp0 = 0;
        func_021060a4(sp0, &data_0213b8e0, 0x34);
        ((Obj *) &data_0213b890)->unk_60 = arg0;
        ((Obj *) &data_0213b890)->unk_74 = (s32) func_020c3258;
        func_020c44c4((s32) func_020c3258, (s32) func_020c2b4c, 0);
    }
}
