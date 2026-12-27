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
extern CB data_022cc400;
extern St data_022cbdc0;
s32 func_02149cdc(CB *);
void func_0214a128(void);
void func_0214a630(void);
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_02142eb4(void *);
void func_02142f1c(void *);
void func_0214a180(void) {
    s32 st;
    s32 arg;
    void (*cb)(s32);
    void *p;
    p = &data_022cc400;
    if (func_02149cdc((CB *) p) != 0) {
        ((CB *) p)->fn((CB *) p);
    }
    p = &data_022cbdc0;
    func_0214a128();
    func_0214a630();
    *((St *) p)->unk_0 = 0;
    cb                 = ((St *) p)->cb;
    arg                = ((St *) p)->cbarg;
    st                 = func_02143e7c();
    ((St *) p)->flags &= ~0x4C;
    func_02142eb4(((St *) p)->unk_10C);
    if (((St *) p)->flags & 0x10) {
        func_02142f1c(((St *) p)->unk_44);
    }
    func_02143e90(st);
    if (cb != NULL) {
        cb(arg);
    }
}
