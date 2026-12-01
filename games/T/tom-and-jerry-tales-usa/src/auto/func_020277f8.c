#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s32 off;
} Obj;
void func_0203b944(s32);
void func_0202776c(void);
void func_0203c224(s32, s32, s32);
void func_02027708(s32);
void *func_020421f4(void *);
s32 func_0203d8b0(void *, Obj *);
void func_0203d718(void *, u16, u16, Obj *, s32, s32, void *);
extern u8 data_0206bb3c[];
extern u8 data_0206bb48[];
extern u8 data_0206bb54[];
extern s32 data_0206b8f8[];
extern Obj *data_0206e670;
extern void *data_0206b9d0[];
extern u8 data_020b8b4c[];

void func_020277f8(s32 arg0) {
    Obj *o;
    void *h;
    u16 y;
    u16 x;
    func_0203b944(0);
    func_0202776c();
    switch (arg0) {
        case 1:
            func_0203c224(data_0206bb3c[1], data_0206bb48[1], data_0206bb54[1]);
            break;
        case 0:
            func_0203c224(data_0206bb3c[0], data_0206bb48[0], data_0206bb54[0]);
            break;
        case 2:
            func_0203c224(data_0206bb3c[2], data_0206bb48[2], data_0206bb54[2]);
            func_0203c224(data_0206bb3c[3], data_0206bb48[3], data_0206bb54[3]);
            break;
        case 3:
            func_0203c224(data_0206bb3c[4], data_0206bb48[4], data_0206bb54[4]);
            break;
        case 5:
            func_0203c224(data_0206bb3c[7], data_0206bb48[7], data_0206bb54[7]);
            break;
        case 4:
            func_0203c224(data_0206bb3c[5], data_0206bb48[5], data_0206bb54[5]);
            func_0203c224(data_0206bb3c[6], data_0206bb48[6], data_0206bb54[6]);
            break;
        case 6:
            func_0203c224(data_0206bb3c[8], data_0206bb48[8], data_0206bb54[8]);
            break;
        case 7:
            func_02027708(1);
            break;
        default:
            break;
    }
    func_0203c224(9, 9, 0x9c);
    o = data_0206e670;
    h = func_020421f4(data_0206b9d0[data_0206b8f8[1]]);
    y = 14 - ((u16) (*(u8 *) ((s32) o + o->off) + 6) >> 1);
    x = 128 - (func_0203d8b0(h, o) >> 1);
    func_0203d718(h, x, y, o, 0, 0, data_020b8b4c);
}
