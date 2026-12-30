#include "m2c.h"

typedef struct {
    s32 word[8];
} Sprite;

extern "C" {
extern const Sprite data_020e3244;
extern const Sprite data_020e3264;
extern const Sprite data_020e3284;
extern const Sprite data_020e32a4;
extern const Sprite data_020e32c4;
extern const Sprite data_020e32e4;
extern const Sprite data_020e3304;
extern const Sprite data_020e3324;
extern const Sprite data_020e3344;
extern const Sprite data_020e3364;
extern const Sprite data_020e3384;
extern const Sprite data_020e33a4;
extern const Sprite data_020e33c4;
extern const Sprite data_020e33e4;
extern const Sprite data_020e3404;
extern const Sprite data_020e3424;
extern const Sprite data_020e3444;
extern const Sprite data_020e3464;
extern const Sprite data_020e3484;
extern const Sprite data_020e34a4;
extern const Sprite data_020e34c4;
extern const Sprite data_020e34e4;
extern const Sprite data_020e3504;
extern Sprite data_020fb698[];
extern Sprite data_020fb7b8[];
extern Sprite data_020fb838[];
extern Sprite data_020fb898[];
extern Sprite data_020fb918[];
extern Sprite data_020fb998[];
extern Sprite data_020fba18[];
extern Sprite data_020fba98[];
extern Sprite data_020fbb18[];
extern Sprite data_020fbb98[];
extern Sprite data_020fbc18[];
extern Sprite data_020fbc98[];
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020de2dc(void) {
    data_020fb698[0] = data_020e32a4;
    data_020fb698[1] = data_020e3304;
    data_020fb698[2] = data_020e32c4;
    data_020fb698[3] = data_020e3324;
    data_020fb698[4] = data_020e32e4;
    data_020fb698[5] = data_020e3484;
    data_020fb698[6] = data_020e32a4;
    data_020fb698[7] = data_020e3344;
    data_020fb7b8[0] = data_020e3344;
    data_020fb7b8[1] = data_020e32c4;
    data_020fb7b8[2] = data_020e3364;
    data_020fb838[0] = data_020e3364;
    data_020fb838[1] = data_020e32e4;
    data_020fb838[2] = data_020e3384;
    data_020fb998[0] = data_020e33c4;
    data_020fb998[1] = data_020e33e4;
    data_020fba18[0] = data_020e33c4;
    data_020fba18[1] = data_020e33e4;
    data_020fba98[0] = data_020e3404;
    data_020fba98[1] = data_020e3424;
    data_020fbb18[0] = data_020e3404;
    data_020fbb18[1] = data_020e3424;
    data_020fbb98[0] = data_020e3444;
    data_020fbb98[1] = data_020e3464;
    data_020fbc18[0] = data_020e3444;
    data_020fbc18[1] = data_020e3464;
    data_020fbc98[0] = data_020e34a4;
    data_020fbc98[1] = data_020e34c4;
    data_020fbc98[2] = data_020e3504;
    data_020fbc98[3] = data_020e3264;
    data_020fbc98[4] = data_020e34a4;
    data_020fbc98[5] = data_020e34c4;
    data_020fbc98[6] = data_020e33a4;
    data_020fbc98[7] = data_020e3284;
    data_020fb898[0] = data_020e34e4;
    data_020fb898[1] = data_020e3244;
    data_020fb918[0] = data_020e34e4;
    data_020fb918[1] = data_020e3244;
}
}
