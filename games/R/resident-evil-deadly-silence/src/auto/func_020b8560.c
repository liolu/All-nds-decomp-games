/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02123d98[];

typedef struct Sound {
    s32 heap;
    u8 unk_04[8];
    s32 bank_c;
    s32 unk_10;
    s32 bank_14;
    u8 unk_18[0x108];
    s32 stream_heap;
    u8 unk_124[0x10];
} Sound;

extern Sound data_0213abc4;
extern u8 data_0213ace8[];
void func_02106070(u16 data, void *dst, u32 size);
s32 func_0200da14(void);
s32 func_02104778(s32 arena, s32 size, s32 align);
void func_020fc9b4(void);
void func_0200da20(s32 a, s32 b);
void func_0200d9fc(void *a);
s32 func_0200d9f0(void);
void func_0200d934(void *a, s32 b);
s32 func_020f2c68(s32 a, s32 b, s32 c);
void func_020f3204(void *a, s32 b, s32 c);
void func_020f2a28(s32 a);
void func_020b86cc(s32 line);
void func_0200d814(void);
void func_020b8524(s32 a);
s32 func_020b7284(s32 a, s32 b);
s32 func_020b86e8(s32 size);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020b8560(void) {
    CpuClear16(&data_0213abc4, sizeof(Sound));
    data_0213abc4.heap = func_02104778(0, func_0200da14(), 32);
    func_020fc9b4();
    func_0200da20(2, data_0213abc4.heap);
    func_0200d9fc(data_02123d98);
    func_0200d934(data_02123d98, func_02104778(0, func_0200d9f0(), 32));
    data_0213abc4.stream_heap = func_020f2c68(func_02104778(0, 0x140000, 32), 0x140000, 1);
    func_020f3204(data_0213ace8, data_0213abc4.stream_heap, 32);
    func_020f2a28(data_0213abc4.stream_heap);
    func_020b86cc(0x1CD);
    func_0200d814();
    func_020b86cc(0x1D1);
    func_020b8524(0);
    func_020b8524(1);
    func_020b8524(2);
    func_020b8524(6);
    func_020b8524(3);
    func_020b8524(4);
    func_020b8524(5);
    func_020b86cc(0x1DC);
    data_0213abc4.bank_c = func_020b86e8(func_020b7284(10, 18));
    func_020b86cc(0x1E4);
    data_0213abc4.bank_14 = func_020b86e8(func_020b7284(19, 33));
    func_020b86cc(0x1EC);
}
