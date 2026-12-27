#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_02174a7c[];
extern u8 data_021766a8[];
extern u8 data_0218cd10[];
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdf00(F *);
void func_020f15c4(F *, u32, u32, void *);
void func_020f15a0(F *, u32, u32, s32);
u8 *func_020bf978(u8);
u8 *func_020bfa58(u8);
void func_020bf9d8(u8);
void func_02139ea8(void *, void *, u32);
void func_0212e838(s32 a, s32 idx, s32 c, s32 slot, u8 bank) {
    u32 hdr[3];
    F f;
    u32 size;
    u8 *src;
    u8 *dst;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    f.vt = data_021766a8;
    func_020bde88(&f, data_0218cd10);
    func_020f15c4(&f, idx * 4 + 4, 0xC, hdr);
    size = hdr[1] - hdr[0];
    src  = func_020bf978(bank) + slot * 32;
    dst  = func_020bfa58(bank) + slot * 32;
    func_020f15c4(&f, hdr[0], size, src);
    func_02139ea8(src, dst, size);
    func_020bf9d8(bank);
    func_020f15a0(&f, hdr[1], hdr[2] - hdr[1], c);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
