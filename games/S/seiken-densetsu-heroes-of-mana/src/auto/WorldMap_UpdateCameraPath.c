/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct V3 {
    s32 x;
    s32 y;
    s32 z;
} V3;

typedef struct A {
    u8 pad[0x8C4];
    f64 d;
    u32 on : 1;
    u32 rest : 31;
    s32 n;
    s32 f8D4;
    s32 f8D8;
} A;

typedef struct B {
    u8 pad[0xE4];
    f64 d;
    u32 on : 1;
    u32 rest : 31;
    s32 padF0;
    s32 fF4;
} B;

typedef struct Out {
    V3 a;
    V3 pad;
    V3 b;
} Out;

f64 _dflt(s32);
void WorldMap_EvalSpline3D(f64, void *, V3 *);
extern u8 data_ov111_020e72a8[];
extern s32 data_ov111_020e733c[];
extern A data_ov111_020eb398;
extern u8 data_ov111_020eb458[];
extern u8 data_ov111_020ebc78[];
extern B data_ov111_020ec398;

void WorldMap_UpdateCameraPath(void) {
    V3 sp0;
    f64 a;
    f64 b;
    f64 r;

    if (data_ov111_020eb398.on == 0) {
        return;
    }
    WorldMap_EvalSpline3D(data_ov111_020eb398.d, data_ov111_020eb458, &sp0);
    (*(Out *) data_ov111_020e733c).b.x = sp0.x;
    (*(Out *) data_ov111_020e733c).b.y = sp0.y;
    (*(Out *) data_ov111_020e733c).b.z = sp0.z;
    WorldMap_EvalSpline3D(data_ov111_020ec398.d, data_ov111_020ebc78, &sp0);
    (*(Out *) data_ov111_020e733c).a.x = sp0.x;
    (*(Out *) data_ov111_020e733c).a.y = sp0.y;
    (*(Out *) data_ov111_020e733c).a.z = sp0.z;
    data_ov111_020eb398.f8D4 += 1;
    data_ov111_020ec398.fF4 += 1;
    a                     = _dflt(data_ov111_020eb398.n - 1);
    b                     = _dflt(data_ov111_020eb398.f8D8);
    r                     = a / b;
    data_ov111_020eb398.d = data_ov111_020eb398.d + r;
    data_ov111_020ec398.d = data_ov111_020ec398.d + r;
    if (data_ov111_020eb398.d > a) {
        *(s32 *) (data_ov111_020e72a8 + 4) = 0;
        data_ov111_020eb398.on             = 0;
        data_ov111_020ec398.on             = 0;
    }
}
