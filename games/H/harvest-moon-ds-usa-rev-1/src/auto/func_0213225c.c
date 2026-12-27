#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217f4ac[];
extern u8 data_021979e8[];
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void *func_020ca158(s32);
void func_020ca170(void *);
void func_021436e0(void *, s32);
void func_02141784(void *, u32, u32);
void func_021417dc(void *, u32, u32);
void func_0213225c(s32 which) {
    u32 start;
    u32 end;
    F f;
    void *buf;
    s32 size;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, data_021979e8);
    func_020c8e80(&f, 4, &start);
    func_020c8e80(&f, 4, &end);
    size = end - start;
    buf  = func_020ca158(size);
    func_020c8e94(&f, start, 0);
    func_020c8e80(&f, size, buf);
    func_021436e0(buf, size);
    if (which != 0) {
        func_02141784(buf, 0x1400, size);
    } else {
        func_021417dc(buf, 0x1400, size);
    }
    func_020ca170(buf);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
