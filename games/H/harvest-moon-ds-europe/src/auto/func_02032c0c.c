#include "m2c.h"
typedef struct {
    u16 on : 1;
    u16 kind : 2;
    u16 rest : 13;
    u16 b;
} E;
extern s8 *data_021c0e20;
extern char data_0217b610[];
extern char data_0217b318[];
extern s32 data_0214a884[];
extern s32 data_0214a8b8[];
extern s32 data_0214a8ec[];
extern s32 data_0214a920[];
extern s32 data_0214a954[];
extern const s32 data_0214a86c[];
extern void func_02031fb4();
extern void func_02032424(void *, s32, s32, s32, s32, s32, s32);

void func_02032c0c(void *self, s32 x, s32 y) {
    s32 i;
    s32 py;
    E e;
    py = y;
    py += 4;
    for (i = 3; i < 0x10; i++, py += 2) {
        e = *(E *) (data_021c0e20 + (i - 3) * 4 + 0x6100 + 0xEC);
        if (e.on) {
            u8 m = *(u8 *) (data_021c0e20 + 0x8e60);
            if (m == 2) {
                func_02031fb4(self, x - 2, py, data_0217b610, data_0214a884[i - 3]);
            } else if (m == 3) {
                func_02031fb4(self, x - 2, py, data_0217b610, data_0214a8b8[i - 3]);
            } else if (m == 4) {
                func_02031fb4(self, x - 2, py, data_0217b610, data_0214a8ec[i - 3]);
            } else if (m == 5) {
                func_02031fb4(self, x - 2, py, data_0217b610, data_0214a920[i - 3]);
            } else if (m == 1) {
                func_02031fb4(self, x - 2, py, data_0217b610, data_0214a954[i - 3]);
            }
            if (i != 0xF) {
                func_02032424(self, (x + 0x18) * 8 + 0x28, py * 8 + 8, data_0214a86c[e.kind], 0, 0, 0);
            }
        } else {
            func_02031fb4(self, x - 2, py, data_0217b318);
        }
    }
}
