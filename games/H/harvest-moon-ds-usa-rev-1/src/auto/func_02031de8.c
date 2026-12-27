#include "m2c.h"
typedef struct {
    u16 on : 1;
    u16 kind : 2;
    u16 rest : 13;
    u16 b;
} E;
extern s8 *data_021cba20;
extern char data_02186958[];
extern char data_0218668c[];
extern s32 data_021553a8[];
extern s32 data_021553dc[];
extern s32 data_02155410[];
extern s32 data_02155444[];
extern s32 data_02155478[];
extern const s32 data_02155390[];
extern void func_02031180();
extern void func_020315f0(void *, s32, s32, s32, s32, s32, s32);

void func_02031de8(void *self, s32 x, s32 y) {
    s32 i;
    s32 py;
    E e;
    py = y;
    py += 4;
    for (i = 3; i < 0x10; i++, py += 2) {
        e = *(E *) (data_021cba20 + (i - 3) * 4 + 0x6100 + 0xEC);
        if (e.on) {
            u8 m = *(u8 *) (data_021cba20 + 0x8e60);
            if (m == 2) {
                func_02031180(self, x - 2, py, data_02186958, data_021553a8[i - 3]);
            } else if (m == 3) {
                func_02031180(self, x - 2, py, data_02186958, data_021553dc[i - 3]);
            } else if (m == 4) {
                func_02031180(self, x - 2, py, data_02186958, data_02155410[i - 3]);
            } else if (m == 5) {
                func_02031180(self, x - 2, py, data_02186958, data_02155444[i - 3]);
            } else if (m == 1) {
                func_02031180(self, x - 2, py, data_02186958, data_02155478[i - 3]);
            }
            if (i != 0xF) {
                func_020315f0(self, (x + 0x18) * 8 + 0x28, py * 8 + 8, data_02155390[e.kind], 0, 0, 0);
            }
        } else {
            func_02031180(self, x - 2, py, data_0218668c);
        }
    }
}
