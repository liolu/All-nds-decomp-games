/* compiler: 2.0/sp2p2 -O0,p */
#include "m2c.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0c */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Data_020af414;

typedef struct {
    /* 0x00 */ u16 unk0[7];
    /* 0x0e */ u16 unkE;
    /* 0x10 */ u16 unk10;
} Data_020af544;

extern Data_020af414 data_020af414;
extern Data_020af544 data_020af544;
extern u8 data_021bc554[];
extern u8 data_021bca48[];
extern u8 data_021c28d8[];
extern u8 data_021ba59c[];
extern u8 data_020b0580[];
extern u8 data_020af350[];
extern u8 data_020af434[];
extern s32 data_020af340;

extern void func_0202bf28(void);
extern void func_02009ae0(void);
extern void func_02009aac(s32);
extern void func_0202f3dc(void);
extern void func_0202be20(void);
extern void func_020313a4(s32, s32);
extern void func_02031348(s32, s32);
extern void func_02009be8(u32, s32);
extern void func_02031908(void);
extern void func_0203bb5c(void *);
extern void func_0203c4c4(void *);
extern void func_02076e94(void *);
extern void func_0203031c(void);
extern void func_02030b84(void);
extern void func_02030be4(void);
extern void func_0202cfe0(void);
extern void func_02031a24(void);
extern void func_0202d89c(s32);
extern void func_0202d78c(void);
extern void func_0202e8c8(void *);
extern void func_0202cd18(void *);
extern void func_0202cda0(void);
extern void func_02008b58(void *, void (*)(void), void *);
extern void func_02034448(void *);
extern void func_02030b38(void);
extern void func_0202bb98(void);
extern void func_0202bbf4(s32);
extern void func_0202b9c8(void);
extern void func_0202f4e8(void (*)(void), s32, s32, s32);
extern void func_02030464(void);
extern s32 func_0207ecd0(void);
extern void func_0202f1e8(void *);
extern void func_0202bfc0(void);
extern void func_0201498c(s32, s32, s32);
extern void func_0200eaf0(s32);
extern void func_02014eb0(s32);
extern s32 func_02014ed0(void);

static inline void SetReady(void *self) {
    data_020af414.unk8 = 1;
}

static inline void Empty(void) {}

static inline void *Get(void) {
    if (!(data_020af340 & 1)) {
        func_0202cd18(data_020af350);
        func_02008b58(data_020af350, func_0202cda0, data_020af434);
        data_020af340 |= 1;
    }
    return data_020af350;
}

void main(void) {
    u32 language = 0;
    s32 busy;

    func_0202bf28();
    func_02009ae0();
    *(volatile u32 *) 0x04001000 &= ~0x10000;
    func_02009aac(1);
    func_0202f3dc();
    func_0202be20();
    func_02009aac(1);
    func_020313a4(0, 0x10);
    func_02031348(0, 0x10);
    func_02009be8(0x0400106c, 0x10);
    func_02009be8(0x0400006c, 0x10);
    func_02031908();
    func_0203bb5c(data_021bc554);
    func_0203c4c4(data_021bca48);
    func_02076e94(data_021c28d8);
    func_0203031c();
    data_020af544.unkE = 0xc;
    data_020af544.unk10 = 5;
    func_02030b84();
    func_02030be4();
    func_0202cfe0();
    func_02031a24();
    func_0202d89c(0);
    func_0202d78c();
    func_02009aac(1);
    func_0202e8c8(data_020b0580);
    SetReady(Get());
    func_02034448(data_021ba59c);
    func_02030b38();
    language = *(u32 *) 0x027ffc20;
    data_020af414.unkC = language & 0xffff;
    func_0202bb98();
    func_0202bbf4(0);
    func_0202f4e8(func_0202b9c8, 0, 0x4000, 0x10);
    for (;;) {
        if (data_020af544.unk0[0] & 0x200) {
            Empty();
        }
        func_02030464();
        if (((*(u16 *) 0x027fffa8 & 0x8000) >> 15) && data_020af414.unk0 == 0) {
            do {
                busy = 0;
                if (func_0207ecd0()) {
                    busy = 1;
                    goto next;
                }
                func_0202f1e8(data_020b0580);
                if (*(s32 *) (data_020b0580 + 8) == 0) {
                    busy = 1;
                }
                func_0202bfc0();
            } while (busy);
            func_0201498c(0xc, 0, 0);
        }
        if (!func_0207ecd0()) {
            if ((data_020af544.unk0[0] & 0x200) && (data_020af544.unk0[0] & 0x100) &&
                (data_020af544.unk0[0] & 8) && (data_020af544.unk0[0] & 4)) {
                func_0200eaf0(1);
            }
        }
        if ((*(u16 *) 0x027fffa8 & 0x8000) >> 15) {
            if (data_020af414.unk0 != 0) {
                func_02014eb0(0);
            }
        } else if (!func_02014ed0()) {
            func_02014eb0(1);
        }
    next:
        data_020af414.unk14++;
        func_0202bfc0();
    }
}
