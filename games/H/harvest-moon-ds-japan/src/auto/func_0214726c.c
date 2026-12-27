#include "m2c.h"
extern s32 func_021454c8(void);
extern void func_021454dc(s32);
extern void func_021437f8(s32);
extern void func_02143a04(s32, void *);
extern void func_02143874(s32);
extern u16 data_022c3ec4;
extern s32 data_022c3ec8[];
extern s8 func_02146ff8[];
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
void func_0214726c(void) {
    SH *sh = (SH *) 0x027FFC00;
    s32 r4 = func_021454c8();
    if (data_022c3ec4 == 0) {
        s32 i, ip, lr, cnt;
        data_022c3ec4 = 1;
        sh->mask      = 0;
        for (i = 0; i < 0x20; i++) {
            data_022c3ec8[i] = 0;
        }
        *(volatile u16 *) 0x04000184 = 0xC408;
        func_021437f8(0x40000);
        func_02143a04(0x40000, func_02146ff8);
        func_02143874(0x40000);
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
    func_021454dc(r4);
}
