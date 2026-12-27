#include "m2c.h"
typedef struct {
    s32 a, b;
} S;
typedef struct {
    u16 v;
    u16 pad[3];
} E;
extern s32 data_022c8e44[];
extern u16 data_022c8dec;
extern E data_022c8e1c[];
extern u8 data_022c8dfc[];
extern u32 data_022c8df8;
void func_02142d1c(void);
s32 func_02142e74(s32, s32);
void func_02142e28(s32, void *);
void func_02145614(void);
void func_0214071c(void *);
void func_02145564(void) {
    s32 i;
    if (data_022c8dec) {
        return;
    }
    data_022c8dec    = 1;
    data_022c8e44[0] = 0;
    data_022c8e44[1] = 0;
    func_02142d1c();
    while (!func_02142e74(8, 1)) {
    }
    func_02142e28(8, func_02145614);
    for (i = 0; i < 5; i++) {
        data_022c8e1c[i].v = 0;
    }
    func_0214071c(data_022c8dfc);
    data_022c8df8 = *(u32 *) 0x027FFC3C;
}
