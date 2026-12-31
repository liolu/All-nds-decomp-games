/* compiler: 2.0/sp2p2 */
/* thunkobj: extern data_020a58b0_end = data_020a58b0 */
#include "m2c.h"

extern "C" {

typedef void (*InitFunc)(void);

typedef struct {
    u32 id;
    u8 *ram_address;
    u32 ram_size;
    u32 bss_size;
    InitFunc *sinit_init;
    InitFunc *sinit_init_end;
    u32 file_id;
    u32 compressed : 24;
    u32 flag : 8;
} Ovl;

typedef struct {
    u8 digest[20];
} Digest;

extern Digest data_020a58b0[];
extern Digest data_020a58b0_end[];

u32 func_02012b78(Ovl *p);
s32 func_02012e7c(Digest *digest, void *addr, u32 size);
void func_0200f3ac(void *dst, u8 value, u32 size);
void func_0200ecf4(void);
void func_02000970(void *end);
void func_0200debc(void *addr, u32 size);

void func_02012f10(Ovl *p) {
    u32 size = func_02012b78(p);
    if (*(volatile u16 *) 0x027ffc40 == 2) {
        s32 ret = 0;
        if (p->flag & 2) {
            if (p->id < (u32) (data_020a58b0_end - data_020a58b0)) {
                ret = func_02012e7c(&data_020a58b0[p->id], p->ram_address, size);
            }
        }
        if (ret == 0) {
            func_0200f3ac(p->ram_address, 0, size);
            func_0200ecf4();
            return;
        }
    }
    if (p->flag & 1) {
        func_02000970(p->ram_address + size);
    }
    func_0200debc(p->ram_address, p->ram_size);
    {
        InitFunc *q = p->sinit_init;
        InitFunc *e = p->sinit_init_end;
        for (; q < e; q++) {
            if (*q) {
                (*q)();
            }
        }
    }
}
}
