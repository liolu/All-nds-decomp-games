#include "m2c.h"
struct Obj {
    u8 p[0x4C];
};
struct Owner {
    Obj *p[8];
    u8 pad[0x150 - 0x20];
    u8 f150;
};
extern "C" {
extern s32 data_022c8b48;
extern Obj data_022c8bac[];
extern u8 data_022c8b4c[];
extern Obj data_022c8bf8;
extern u8 data_022c8b58[];
extern Obj data_022c8c44;
extern u8 data_022c8b64[];
extern Obj data_022c8c90;
extern u8 data_022c8b70[];
extern Obj data_022c8cdc;
extern u8 data_022c8b7c[];
extern Obj data_022c8d28;
extern u8 data_022c8b88[];
extern Obj data_022c8d74;
extern u8 data_022c8b94[];
extern Obj data_022c8dc0;
extern u8 data_022c8ba0[];
void func_020d2a94(Obj *, s32);
void func_020d2c34(Obj *);
void func_0213b8f8(Obj *, void (*)(Obj *), void *);
void func_0212d4a8(void);
void func_020d2c64(Obj *);
void func_020d25e4(Owner *self) {
    if (!(data_022c8b48 & 1)) {
        func_020d2a94(data_022c8bac, 0xa8);
        func_0213b8f8(data_022c8bac, func_020d2c34, data_022c8b4c);
        func_020d2a94(&data_022c8bf8, 0xa9);
        func_0213b8f8(&data_022c8bf8, func_020d2c34, data_022c8b58);
        func_020d2a94(&data_022c8c44, 0xaa);
        func_0213b8f8(&data_022c8c44, func_020d2c34, data_022c8b64);
        func_020d2a94(&data_022c8c90, 0xab);
        func_0213b8f8(&data_022c8c90, func_020d2c34, data_022c8b70);
        func_020d2a94(&data_022c8cdc, 0xac);
        func_0213b8f8(&data_022c8cdc, func_020d2c34, data_022c8b7c);
        func_020d2a94(&data_022c8d28, 0xad);
        func_0213b8f8(&data_022c8d28, func_020d2c34, data_022c8b88);
        func_020d2a94(&data_022c8d74, 0xae);
        func_0213b8f8(&data_022c8d74, func_020d2c34, data_022c8b94);
        func_020d2a94(&data_022c8dc0, 0xaf);
        func_0213b8f8(&data_022c8dc0, func_020d2c34, data_022c8ba0);
        data_022c8b48 |= 1;
    }
    u16 i;
    for (i = 0; i < 8; i++) {
        if ((self->p[i] = &data_022c8bac[i]) == 0) {
            func_0212d4a8();
            break;
        }
        func_020d2c64(&data_022c8bac[i]);
    }
    self->f150 = 0;
}
}
