/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Matrix;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Rot;

extern const Matrix data_0212e970;
extern const Matrix data_0212e994;
extern Matrix data_027e0148;

s32 func_01ff8010(s32);
s32 func_01ff8000(s32);
void func_020fddd4(Matrix *, Matrix *, Matrix *);

static inline void RotateZ(Matrix *dst, s32 angle) {
    s32 s;
    s32 c;
    Matrix m;

    c = func_01ff8010(angle);
    s = func_01ff8000(angle);
    m = data_0212e970;

    m.m[0] = c;
    m.m[4] = c;
    m.m[1] = s;
    m.m[3] = -s;
    *dst   = m;
}

static inline void RotateY(Matrix *dst, s32 angle) {
    s32 s;
    s32 c;
    Matrix m;

    c = func_01ff8010(angle);
    s = func_01ff8000(angle);
    m = data_0212e994;

    m.m[0] = c;
    m.m[8] = c;
    m.m[2] = s;
    m.m[6] = -s;
    *dst   = m;
}

void func_020b50c0(Rot *rot, Matrix *dst) {
    Matrix y;

    RotateZ(&data_027e0148, rot->z << 4);
    RotateY(&y, rot->y << 4);
    func_020fddd4(&data_027e0148, &y, dst);
}
