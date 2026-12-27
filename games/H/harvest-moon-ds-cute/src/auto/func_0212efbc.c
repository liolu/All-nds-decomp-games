#include "m2c.h"
extern s32 func_0212d350(void);
extern void func_0212d364(s32);
extern void func_0212bac0(s32);
extern void func_0212b890(s32, void *);
extern void func_0212ba60(s32);
extern u16 data_022d26e4;
extern s32 data_022d26e8[];
extern s8 func_0212f1c0[];
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
void func_0212efbc(void) {
    SH *sh = (SH *) 0x027FFC00;
    s32 r4 = func_0212d350();
    if (data_022d26e4 == 0) {
        s32 i, ip, lr, cnt;
        data_022d26e4 = 1;
        sh->mask      = 0;
        for (i = 0; i < 0x20; i++) {
            data_022d26e8[i] = 0;
        }
        *(volatile u16 *) 0x04000184 = 0xC408;
        func_0212bac0(0x40000);
        func_0212b890(0x40000, func_0212f1c0);
        func_0212ba60(0x40000);
        cnt = 0;
        for (;;) {
            lr                           = *(volatile u16 *) 0x04000180 & 0xF;
            *(volatile u16 *) 0x04000180 = lr << 8;
            if (lr == 0 && cnt > 4) {
                break;
            }
            ip = 1000;
            if ((*(volatile u16 *) 0x04000180 & 0xF) == lr) {
                for (;;) {
                    if (ip <= 0) {
                        cnt = 0;
                        break;
                    }
                    ip--;
                    if ((*(volatile u16 *) 0x04000180 & 0xF) != lr) {
                        break;
                    }
                }
            }
            cnt++;
        }
    }
    func_0212d364(r4);
}
