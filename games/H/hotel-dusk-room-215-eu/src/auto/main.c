#include "m2c.h"

typedef struct System {
    u8 pad0[0x37C];
    s32 step;
} System;

extern System data_02100bbc;
extern u8 data_02100ee8[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02100f6c[];
extern u8 data_02102128[];
extern u8 data_02100d78[];
extern u8 data_02105024[];
extern u8 data_02101738[];
extern u8 data_02103e78[];
extern u8 data_02113694[];
extern u8 data_02107b98[];
extern u8 data_02100e20[];
extern u8 data_02100d58[];
extern u8 data_02100ff8[];
extern u8 data_02100d20[];
extern u8 data_0210f110[];
extern u8 data_02100d3a[];
extern u8 data_02100cf8[];
extern u8 data_02101140[];
extern u8 data_02100d0c[];

void func_02004dc0(void);
s32 func_02004dd8(void);
void func_02004e58(void);
void func_02004e74(void);
void func_0201ad24(void *);
void func_020061c8(void *);
void func_020079d8(void *);
void func_02007acc(void *);
void func_02008bec(void *);
void func_02009458(void);
void func_02009494(void *);
s32 func_020095d0(void *, s32);
void func_02009734(void *);
void func_02009c78(void *);
void func_0200ab1c(void *);
void func_0200ad38(void *);
void func_0200ad6c(void *, s32);
void func_0200adb4(void *, s32);
s32 func_0200ae3c(void *, s32);
void func_0200b1d4(void *);
s32 func_0200c920(void *);
s32 func_0200c964(void *);
void func_0200cd7c(void *);
void func_02098a08(void *);
s32 func_0201ad30(void *);
void func_02052e90(void *);
void func_02052e98(void *);
s32 func_0200c920(void *);
void func_020816c8(void *, s16);
void func_02081f8c(void *);
void func_02087170(void *);
void func_020878d4(void *, s16);
s32 func_0208b150(void *, s32, s32, s32);
s32 func_0208f20c(void *);
void func_02092400(void);
void func_02099044(void *);
void func_02007acc(void *);
void func_0209bc2c(void);
void func_020b6c04(void *);
void func_020c5208(void);

void func_02084584(void *);
void func_0200a844(void *);
void func_0207fe48(void *);
void func_02005350(void *);
int main(void) {
    s32 heap;

    func_02004e74();
    func_020061c8(data_02100ee8);
    func_02084584(data_02101a58);
    func_020878d4(data_02101a58, 0);
    func_020079d8(data_02100ee8);
    func_0200c920(data_02100f6c);
    func_0200a844(data_02102128);
    func_0207fe48(data_02100d78);
    func_0208b150(data_02105024, 0x100, 0x80, 0);
    func_020816c8(data_02101738, 0);
    func_02087170(data_02101a58);
    func_020b6c04(data_02103e78);
    func_02007acc(data_02100ee8);
    func_02099044(data_02113694);
    func_02098a08(data_02107b98);
    func_0201ad24(data_02100e20);
    func_02005350(data_02100d58);
    func_02052e90(&heap);
    func_02052e98(&heap);
    while (1) {
        func_02004e58();
        func_02004dd8();
        data_02100bbc.step = 2000;
        func_0209bc2c();
        func_02009458();
        func_02092400();
        data_02100bbc.step = 0;
        func_0200c964(data_02100f6c);
        data_02100bbc.step = 2001;
        func_02004dc0();
        func_0200adb4(data_02100ff8, 14);
        if (func_020095d0(data_02100d20, 7) != 0) {
            func_0200ae3c(data_02100ff8, 14);
        }
        func_0200ad38(data_02100ff8);
        func_0200ad6c(data_02100ff8, 14);
        func_020c5208();
        // Checkpoint numbers of steps that are empty in this build
        data_02100bbc.step = 2002;
        data_02100bbc.step = 2003;
        data_02100bbc.step = 2004;
        data_02100bbc.step = 0;
        func_0200cd7c(data_02100f6c);
        func_0200ab1c(data_02102128);
        data_02100bbc.step = 2005;
        func_02081f8c(data_0210f110);
        func_02009494(data_02100d20);
        func_02009734(data_02100d3a);
        func_0200ad6c(data_02100ff8, 12);
        data_02100bbc.step = 2006;
        func_02008bec(data_02100cf8);
        func_0201ad30(data_02100e20);
        func_0200adb4(data_02100ff8, 12);
        data_02100bbc.step = 2007;
        func_02009c78(data_02101140);
        func_0200b1d4(data_02100d0c);
        data_02100bbc.step = 0;
    }
}
