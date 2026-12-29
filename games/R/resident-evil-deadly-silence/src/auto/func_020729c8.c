/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void *data_0211d9f0[];

typedef struct {
    u8 unk_00[0x1C8];
    u8 unk1C8_0 : 1;
    u8 unk1C8_1 : 1;
    u8 unk1C8_2 : 2;
    u8 unk1C8_4 : 1;
    u8 pad1C9[0x33];
    u32 unk1FC_0 : 1;
    u32 unk1FC_1 : 1;
    u32 unk1FC_2 : 2;
} Work;

typedef struct {
    s32 unk0;
    u8 unk_04;
} Head;

typedef struct {
    u8 unk_00[0x1E];
    s16 unk1E;
} Unk213AF7C;

void func_020038b8(void *);
void func_02003a0c(s32);
void func_0200ef34(void);
void func_0200f768(s32);
void func_0200fae8(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_02072598(void *, s32, s32, s32, s32);
void func_020769b0(u8 *);
void func_02076bb4(u8 *);
void func_020ff204(s32, s32, s32);
void func_02106070(u16, void *, s32);
extern u8 data_0213ad84;
extern u8 data_0213b2b4[];
extern Unk213AF7C data_0213af7c;
extern u8 data_0213f2e8[];
extern Work data_0213bb18;

s32 func_020729c8(u8 *self) {
    volatile u16 zero;

    if (data_0213ad84 != 0) {
        return 1;
    }
    data_0213b2b4[1]    = 1;
    data_0213af7c.unk1E = 0xFF;
    func_02076bb4(self + 4);
    func_020769b0(self + 5);
    func_0200ef34();
    func_0200fae8();
    func_020ff204(1, 0, 0);
    func_0200f768(0xD);
    func_02003a0c(0);
    func_02003a0c(1);
    zero = 0;
    func_02106070(zero, data_0213f2e8, 0x800);
    func_020038b8(data_0211d9f0[data_0213bb18.unk1FC_2]);
    if (data_0213bb18.unk1FC_1) {
        func_02072598(self, 2, 0xB, 0xE7AB, 9);
    } else {
        func_02072598(self, 2, 0xB, 0xE741, 9);
    }
    *(s32 *) self = 5;
    if (data_0213bb18.unk1C8_4) {
        self[1] = 1;
        func_0206fcf8(0, 1, 1, 0x100);
    } else {
        func_0206fcf8(0, 2, 0, 0x100);
    }
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
    return 1;
}
