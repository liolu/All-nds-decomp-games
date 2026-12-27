#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_0217f4ac[], data_022c8218[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x4];
    N *head;
} data_022c820c;
void func_020c8d54(F *);
void func_020c8da0(F *, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8e80(F *, u16, s32);
void func_021436e0(s32, u16);
void func_020c8ddc(F *);
void func_02132a10(void) {
    F f;
    u16 len;
    s32 pos, buf;
    if (data_022c820c.head == 0) {
        return;
    }
    len = data_022c820c.head->a;
    if (len > 0x800) {
        len = 0x800;
    }
    data_022c820c.head->a -= len;
    pos                     = data_022c820c.head->x;
    data_022c820c.head->x   = pos + len;
    buf                     = data_022c820c.head->buf;
    data_022c820c.head->buf = buf + len;
    f.vt                    = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8da0(&f, data_022c8218);
    func_020c8e94(&f, pos, 0);
    func_020c8e80(&f, len, buf);
    if (data_022c820c.head->a == 0) {
        func_021436e0(data_022c820c.head->buf2, data_022c820c.head->b);
        data_022c820c.head = data_022c820c.head->next;
    }
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
