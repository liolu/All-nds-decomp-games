#include "m2c.h"
typedef struct CB {
    void (*fn)(struct CB *);
} CB;
typedef struct St {
    s32 *unk_0;
    u8 unk_4[0x34];
    void (*cb)(s32);
    s32 cbarg;
    u8 unk_40[4];
    u8 unk_44[0xC8];
    u8 unk_10C[8];
    u32 flags;
} St;
extern CB data_022c1800;
extern St data_022c11c0;
s32 func_0213f70c(CB *);
void func_0213fb58(void);
void func_02140060(void);
s32 func_02139834(void);
void func_02139848(s32);
void func_0213886c(void *);
void func_021388d4(void *);
void func_0213fbb0(void) {
    s32 st;
    s32 arg;
    void (*cb)(s32);
    void *p;
    p = &data_022c1800;
    if (func_0213f70c((CB *) p) != 0) {
        ((CB *) p)->fn((CB *) p);
    }
    p = &data_022c11c0;
    func_0213fb58();
    func_02140060();
    *((St *) p)->unk_0 = 0;
    cb                 = ((St *) p)->cb;
    arg                = ((St *) p)->cbarg;
    st                 = func_02139834();
    ((St *) p)->flags &= ~0x4C;
    func_0213886c(((St *) p)->unk_10C);
    if (((St *) p)->flags & 0x10) {
        func_021388d4(((St *) p)->unk_44);
    }
    func_02139848(st);
    if (cb != NULL) {
        cb(arg);
    }
}
