#include "m2c.h"
extern s32 func_02139834(void);
extern void func_02139848(s32);
extern void func_02137ee0(s32);
extern void func_02137cb0(s32, void *);
extern void func_02137e80(s32);
extern u16 data_022c0f64;
extern s32 data_022c0f68[];
extern s8 func_0213b6b4[];
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
void func_0213b4b0(void) {
    SH *sh = (SH *) 0x027FFC00;
    s32 r4 = func_02139834();
    if (data_022c0f64 == 0) {
        s32 i, ip, lr, cnt;
        data_022c0f64 = 1;
        sh->mask      = 0;
        for (i = 0; i < 0x20; i++) {
            data_022c0f68[i] = 0;
        }
        *(volatile u16 *) 0x04000184 = 0xC408;
        func_02137ee0(0x40000);
        func_02137cb0(0x40000, func_0213b6b4);
        func_02137e80(0x40000);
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
    func_02139848(r4);
}
