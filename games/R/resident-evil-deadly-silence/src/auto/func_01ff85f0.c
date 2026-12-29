/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

extern const Mtx33 data_0212c7d8;
extern const Mtx33 data_0212c7fc;
extern const Mtx33 data_0212c844;
extern Mtx33 data_027e0148;
extern Mtx33 data_021372dc;
void func_020fddd4(const Mtx33 *a, const Mtx33 *b, Mtx33 *ab);
s32 func_01ff8000(s32 angle);
s32 func_01ff8010(s32 angle);

/* Rotation matrix of three angles. */
void func_01ff85f0(s16 *angles, Mtx33 *out) {
    Mtx33 mx;
    Mtx33 my;
    Mtx33 mz;
    s32 s;
    int angle;
    s32 c;

    angle         = angles[0] << 4;
    c             = func_01ff8010(angle);
    s             = func_01ff8000(angle);
    mx            = data_0212c844;
    mx.m[4]       = c;
    mx.m[8]       = c;
    mx.m[5]       = s;
    mx.m[7]       = -s;
    data_027e0148 = mx;
    angle         = angles[1] << 4;
    c             = func_01ff8010(angle);
    s             = func_01ff8000(angle);
    my            = data_0212c7d8;
    my.m[0]       = c;
    my.m[8]       = c;
    my.m[2]       = s;
    my.m[6]       = -s;
    data_021372dc = my;
    func_020fddd4(&data_027e0148, &data_021372dc, &data_027e0148);
    angle         = angles[2] << 4;
    c             = func_01ff8010(angle);
    s             = func_01ff8000(angle);
    mz            = data_0212c7fc;
    mz.m[0]       = c;
    mz.m[4]       = c;
    mz.m[1]       = s;
    mz.m[3]       = -s;
    data_021372dc = mz;
    func_020fddd4(&data_027e0148, &data_021372dc, out);
}
