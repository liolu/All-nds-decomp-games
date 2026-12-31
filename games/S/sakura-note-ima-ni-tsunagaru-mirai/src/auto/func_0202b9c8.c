/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern s32 data_020af340;
extern s32 data_020af344;
extern s32 data_020af350;
extern s32 data_021ba59c;
extern s32 data_021c1518;
void func_0202b904(void);
s32 func_0207ec1c(void);
void func_02009be8(void *, s32);
void func_0202cd18(void *);
void func_0202cda0(void);
void func_02008b58(void *, void *, void *);
void func_0202cf4c(void *);
void func_02034a44(void *);
void func_02030d38(void);
void func_01ffebc8(void);
void func_0206ef38(void);
void func_0200ecf4(void);
void func_02054ab8(void *);
void func_0202b97c(void);
void func_0202b9c8(void) {
    s32 i;
    func_0202b904();
    if (func_0207ec1c() != 0) {
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1000;
        for (i = 0; i < 4; i++) {
            func_02009be8((void *) 0x0400006C, 0);
            if ((data_020af340 & 1) == 0) {
                func_0202cd18(&data_020af350);
                func_02008b58(&data_020af350, (void *) func_0202cda0, &data_020af344);
                data_020af340 |= 1;
            }
            func_0202cf4c(&data_020af350);
            func_02034a44(&data_021ba59c);
            func_02030d38();
            func_01ffebc8();
            func_0206ef38();
        }
        func_0200ecf4();
    }
    func_02054ab8(&data_021c1518);
    for (;;) {
        func_0202b97c();
        func_01ffebc8();
    }
}
