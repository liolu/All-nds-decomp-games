#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_02174a7c[];
extern u8 data_0218c8e4[];
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdfa4(F *, s32, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdf00(F *);
void *func_020bf27c(s32);
void func_020bf294(void *);
void func_02139098(void *, s32);
void func_0213715c(void *, u32, u32);
void func_021371b4(void *, u32, u32);
void func_0212727c(s32 which) {
    u32 start;
    u32 end;
    F f;
    void *buf;
    s32 size;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    func_020bde88(&f, data_0218c8e4);
    func_020bdfa4(&f, 4, &start);
    func_020bdfa4(&f, 4, &end);
    size = end - start;
    buf  = func_020bf27c(size);
    func_020bdfb8(&f, start, 0);
    func_020bdfa4(&f, size, buf);
    func_02139098(buf, size);
    if (which != 0) {
        func_0213715c(buf, 0x1400, size);
    } else {
        func_021371b4(buf, 0x1400, size);
    }
    func_020bf294(buf);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
