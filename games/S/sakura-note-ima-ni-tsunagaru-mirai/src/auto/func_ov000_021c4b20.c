/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 pad[7]; s32 handle; } Obj;

s32 func_0203dfb4(void *, s32, s32, u16, u16, u16, u16);
s32 func_0203c76c(void *, s32);
void func_0203ebdc(s32, s32, s32);
void func_0203ebe8(s32, s32);
void func_0203ef50(s32, u16);
extern u8 data_021bca48[];
extern const u16 data_ov000_021d4178[][8];
extern const u16 data_ov000_021d417a[][8];
extern const u16 data_ov000_021d417c[][8];
extern const u16 data_ov000_021d417e[][8];
extern const u16 data_ov000_021d4180[][8];

void func_ov000_021c4b20(Obj *self, s32 id) {
    self->handle = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, data_ov000_021d4178[id][0], data_ov000_021d417a[id][0], data_ov000_021d417c[id][0], data_ov000_021d417e[id][0]));
    if (id == 2) {
        func_0203ebdc(self->handle, 0xC8000, 0x40000);
    } else {
        func_0203ebdc(self->handle, 0x80000, 0x60000);
    }
    func_0203ebe8(self->handle, 0);
    func_0203ef50(self->handle, data_ov000_021d4180[id][0]);
}
