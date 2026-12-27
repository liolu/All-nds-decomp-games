#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_02169800[];
extern u8 data_02178954[];
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020b0b10(F *, s32, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0a6c(F *);
void *func_020b1de0(s32);
void func_020b1df8(void *);
void func_0212cb88(void *, s32);
void func_0212ad3c(void *, u32, u32);
void func_0212ad94(void *, u32, u32);
void func_0211ba4c(s32 which) {
    u32 start;
    u32 end;
    F f;
    void *buf;
    s32 size;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, data_02178954);
    func_020b0b10(&f, 4, &start);
    func_020b0b10(&f, 4, &end);
    size = end - start;
    buf  = func_020b1de0(size);
    func_020b0b24(&f, start, 0);
    func_020b0b10(&f, size, buf);
    func_0212cb88(buf, size);
    if (which != 0) {
        func_0212ad3c(buf, 0x1400, size);
    } else {
        func_0212ad94(buf, 0x1400, size);
    }
    func_020b1df8(buf);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
