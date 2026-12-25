/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_0205e050 */
#include "m2c.h"

struct Object {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void prepare();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void set40(s32 *value);
    virtual void unk_44();
    virtual void set48(s32 *value);
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void set58(s32 *value);

    /* 0x04 */ u8 padding[0xA0];
    /* 0xA4 */ s32 unk_A4;
    /* 0xA8 */ s32 unk_A8;
    /* 0xAC */ s32 unk_AC;
    /* 0xB0 */ s32 unk_B0;
    /* 0xB4 */ s32 unk_B4;
    /* 0xB8 */ s32 unk_B8;
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ s32 unk_C4;
};

extern "C" s32 func_0205e050(Object *self, u64 key, s32 *value) {
    u32 k = (u16) key;

    if ((u32) ((key & 0xFFFF0000FFFF) >> 32) == 0) {
        switch (k) {
            case 2:
                self->set40(value);
                return 1;
            case 3:
                self->set48(value);
                return 1;
            case 4:
                self->set58(value);
                return 1;
            case 6:
                self->prepare();
                self->unk_A4 = value[0];
                self->unk_A8 = value[1];
                self->unk_AC = value[2];
                return 1;
            case 7:
                self->prepare();
                self->unk_B0 = value[0];
                self->unk_B4 = value[1];
                self->unk_B8 = value[2];
                return 1;
            case 8:
                self->prepare();
                self->unk_BC = value[0];
                self->unk_C0 = value[1];
                self->unk_C4 = value[2];
                return 1;
        }
    }
    return 0;
}
