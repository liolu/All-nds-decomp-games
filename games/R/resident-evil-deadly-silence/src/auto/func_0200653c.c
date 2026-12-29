/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 a, b;
} E;
typedef struct {
    u8 p[0x44];
    E x[6];
    u8 q[0x474 - 0x74];
} T;
extern E data_02137268[];
void func_021061d8(void *, s32, u32);
void func_0200642c(void);
void func_0200653c(void) {
    u32 i;
    func_021061d8(((T *) data_0213d1c0), 0, 0x8E8);
    for (i = 0; i < 6; i++) {
        s32 v                           = data_02137268[i].a;
        ((T *) data_0213d1c0)[0].x[i].a = v;
        ((T *) data_0213d1c0)[1].x[i].a = v;
    }
    func_0200642c();
}
