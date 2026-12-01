#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    s32 m[9];
} M33;
typedef struct {
    u8 pad0[8];
    u16 ang;
    u8 pad1[6];
    u8 *cam;
    s32 f14;
} G;
extern s32 data_0206e9c8[];
extern u8 *data_0206e9f4;
extern s16 data_02064320[];
extern V3 data_020640dc;
void func_0204afec(M33 *);
void func_02002c74(void);
void func_0204b048(M33 *, s32, s32);
void func_0204b3dc(V3 *, M33 *, V3 *);
void func_0204ba78(V3 *, V3 *);
void func_0204b994(V3 *, V3 *, V3 *);
void func_0204bb90(s32, V3 *, V3 *, V3 *);
s32 func_02007448(void);
void func_02001d24(void) {
    M33 m;
    V3 v;
    V3 u;
    func_0204afec(&m);
    func_02002c74();
    func_0204b048(&m, data_02064320[(((u16 *) data_0206e9c8)[4] >> 4) * 2],
                  data_02064320[(((u16 *) data_0206e9c8)[4] >> 4) * 2 + 1]);
    v   = *(V3 *) (*(u8 **) (data_0206e9f4 + 4) + 0x1C);
    v.y = data_0206e9c8[5];
    func_0204b3dc(&v, &m, &v);
    func_0204ba78(&v, &v);
    func_0204b994(&v, &data_020640dc, &u);
    func_0204b994(&u, &v, (V3 *) (((u8 **) data_0206e9c8)[4] + 0x8C));
    func_0204ba78(&u, &u);
    func_0204bb90(0x6000, &v, (V3 *) (*(u8 **) (data_0206e9f4 + 4) + 0xC), (V3 *) (((u8 **) data_0206e9c8)[4] + 0x80));
    func_0204bb90(-0x4800, &v, (V3 *) (*(u8 **) (data_0206e9f4 + 4) + 0xC), (V3 *) (((u8 **) data_0206e9c8)[4] + 0x74));
    *(s32 *) (((u8 **) data_0206e9c8)[4] + 0x78) = *(s32 *) (data_0206e9f4 + 0xA4) + 0x3000;
    *(s32 *) (((u8 **) data_0206e9c8)[4] + 0x84) -= 0x1800;
    if (func_02007448() == 7) {
        *(s32 *) (((u8 **) data_0206e9c8)[4] + 0x78) = *(s32 *) (*(u8 **) (data_0206e9f4 + 4) + 0x10) + 0x3000;
    }
}
