#include "m2c.h"
typedef struct {
    s32 a, b;
} S;
typedef struct {
    u16 v;
    u16 pad[3];
} E;
extern s32 data_022d2884[];
extern u16 data_022d282c;
extern E data_022d285c[];
extern u8 data_022d283c[];
extern u32 data_022d2838;
void func_0212efb0(void);
s32 func_0212f108(s32, s32);
void func_0212f0bc(s32, void *);
void func_02131958(void);
void func_0212c91c(void *);
void func_021318a8(void) {
    s32 i;
    if (data_022d282c) {
        return;
    }
    data_022d282c    = 1;
    data_022d2884[0] = 0;
    data_022d2884[1] = 0;
    func_0212efb0();
    while (!func_0212f108(8, 1)) {
    }
    func_0212f0bc(8, func_02131958);
    for (i = 0; i < 5; i++) {
        data_022d285c[i].v = 0;
    }
    func_0212c91c(data_022d283c);
    data_022d2838 = *(u32 *) 0x027FFC3C;
}
