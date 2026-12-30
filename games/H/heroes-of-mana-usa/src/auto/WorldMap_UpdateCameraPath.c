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
extern u8 data_ov111_020ec188[];
extern s32 data_ov111_020ec21c[];
extern A data_ov111_020f0278;
extern u8 data_ov111_020f0338[];
extern u8 data_ov111_020f0b58[];
extern B data_ov111_020f1278;

void WorldMap_UpdateCameraPath(void) {
    V3 sp0;
    f64 a;
    f64 b;
    f64 r;

    if (data_ov111_020f0278.on == 0) {
        return;
    }
    WorldMap_EvalSpline3D(data_ov111_020f0278.d, data_ov111_020f0338, &sp0);
    (*(Out *) data_ov111_020ec21c).b.x = sp0.x;
    (*(Out *) data_ov111_020ec21c).b.y = sp0.y;
    (*(Out *) data_ov111_020ec21c).b.z = sp0.z;
    WorldMap_EvalSpline3D(data_ov111_020f1278.d, data_ov111_020f0b58, &sp0);
    (*(Out *) data_ov111_020ec21c).a.x = sp0.x;
    (*(Out *) data_ov111_020ec21c).a.y = sp0.y;
    (*(Out *) data_ov111_020ec21c).a.z = sp0.z;
    data_ov111_020f0278.f8D4 += 1;
    data_ov111_020f1278.fF4 += 1;
    a                     = _dflt(data_ov111_020f0278.n - 1);
    b                     = _dflt(data_ov111_020f0278.f8D8);
    r                     = a / b;
    data_ov111_020f0278.d = data_ov111_020f0278.d + r;
    data_ov111_020f1278.d = data_ov111_020f1278.d + r;
    if (data_ov111_020f0278.d > a) {
        *(s32 *) (data_ov111_020ec188 + 4) = 0;
        data_ov111_020f0278.on             = 0;
        data_ov111_020f1278.on             = 0;
    }
}
