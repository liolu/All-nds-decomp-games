#include "m2c.h"
void func_02003630(u8 *, s32, u8 *);
void func_020299bc(u16, s32, s32, s32);
void func_0203437c(s32, s32);
s32 func_02035760(u8 *);
void func_02035a88(u8 *, u8 *, s32);
void func_02046378(void);
extern s32 data_0206dd18;
extern u8 data_0206e648;
extern s32 data_0206e9d8;
extern u8 data_0206fc8c[];
extern u32 data_02088418;

void func_02003e5c(void) {
    s32 i;
    u8 *p;
    s32 ip;

    func_02046378();
    i = 0;
    p = data_0206fc8c;
    do {
        if (p[8] != 0) {
            if (*(u16 *) (p + 0x1698) == 0 && p[0xA] != 0) {
                if (data_0206e648 != 0) {
                    func_02035a88(p + 0x104, p + 0x154, data_0206dd18 << (data_02088418 >> 2));
                } else {
                    func_02035a88(p + 0x104, p + 0x154, data_0206dd18);
                }
                func_02003630(p, 0, p + 0xA0);
            }
            ip = func_02035760(p + 0x104) << 0xC;
            func_020299bc(i, ip >> 0xC, *(s32 *) (p + 0x28), (ip - data_0206dd18) >> 0xC);
            if (*(u16 *) (p + 0x1698) != 0) {
                *(u16 *) (p + 0x1698) -= 1;
            }
        }
        p += 0x1864;
        i++;
    } while (i < 0xF);
    func_0203437c(1, data_0206e9d8 + 0x50);
}
