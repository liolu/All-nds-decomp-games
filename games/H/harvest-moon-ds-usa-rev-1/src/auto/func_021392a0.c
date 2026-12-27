#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217f4ac[];
extern u8 data_02180fa0[];
extern u8 data_02197d9c[];
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8ddc(F *);
void func_020fc54c(F *, u32, u32, void *);
void func_020fc528(F *, u32, u32, s32);
u8 *func_020ca854(u8);
u8 *func_020ca934(u8);
void func_020ca8b4(u8);
void func_02144478(void *, void *, u32);
void func_021392a0(s32 a, s32 idx, s32 c, s32 slot, u8 bank) {
    u32 hdr[3];
    F f;
    u32 size;
    u8 *src;
    u8 *dst;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    f.vt = data_02180fa0;
    func_020c8d64(&f, data_02197d9c);
    func_020fc54c(&f, idx * 4 + 4, 0xC, hdr);
    size = hdr[1] - hdr[0];
    src  = func_020ca854(bank) + slot * 32;
    dst  = func_020ca934(bank) + slot * 32;
    func_020fc54c(&f, hdr[0], size, src);
    func_02144478(src, dst, size);
    func_020ca8b4(bank);
    func_020fc528(&f, hdr[1], hdr[2] - hdr[1], c);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
