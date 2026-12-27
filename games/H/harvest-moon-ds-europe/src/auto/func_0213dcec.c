#include "m2c.h"
typedef struct {
    s32 a, b;
} S;
typedef struct {
    u16 v;
    u16 pad[3];
} E;
extern s32 data_022c1104[];
extern u16 data_022c10ac;
extern E data_022c10dc[];
extern u8 data_022c10bc[];
extern u32 data_022c10b8;
void func_0213b4a4(void);
s32 func_0213b5fc(s32, s32);
void func_0213b5b0(s32, void *);
void func_0213dd9c(void);
void func_02138e2c(void *);
void func_0213dcec(void) {
    s32 i;
    if (data_022c10ac) {
        return;
    }
    data_022c10ac    = 1;
    data_022c1104[0] = 0;
    data_022c1104[1] = 0;
    func_0213b4a4();
    while (!func_0213b5fc(8, 1)) {
    }
    func_0213b5b0(8, func_0213dd9c);
    for (i = 0; i < 5; i++) {
        data_022c10dc[i].v = 0;
    }
    func_02138e2c(data_022c10bc);
    data_022c10b8 = *(u32 *) 0x027FFC3C;
}
