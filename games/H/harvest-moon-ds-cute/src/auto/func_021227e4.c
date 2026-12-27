#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_02169800[];
extern u8 data_0216abf4[];
extern u8 data_02178c54[];
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020b0a6c(F *);
void func_020e3a3c(F *, u32, u32, void *);
void func_020e3a18(F *, u32, u32, s32);
u8 *func_020b24dc(u8);
u8 *func_020b25bc(u8);
void func_020b253c(u8);
void func_0212d958(void *, void *, u32);
void func_021227e4(s32 a, s32 idx, s32 c, s32 slot, u8 bank) {
    u32 hdr[3];
    F f;
    u32 size;
    u8 *src;
    u8 *dst;
    f.vt = data_02169800;
    func_020b09e4(&f);
    f.vt = data_0216abf4;
    func_020b09f4(&f, data_02178c54);
    func_020e3a3c(&f, idx * 4 + 4, 0xC, hdr);
    size = hdr[1] - hdr[0];
    src  = func_020b24dc(bank) + slot * 32;
    dst  = func_020b25bc(bank) + slot * 32;
    func_020e3a3c(&f, hdr[0], size, src);
    func_0212d958(src, dst, size);
    func_020b253c(bank);
    func_020e3a18(&f, hdr[1], hdr[2] - hdr[1], c);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
