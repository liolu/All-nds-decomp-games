/* compiler: 2.0/sp2p2 */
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
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void unk_40();
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58();
    virtual void unk_5C();
    virtual void unk_60();
    virtual void unk_64();
    virtual void unk_68();
    virtual void unk_6C();
    virtual void unk_70();
    virtual void unk_74();
    virtual void unk_78();
    virtual void unk_7C();
    virtual void unk_80();
    virtual void unk_84();
    virtual void unk_88();
    virtual void unk_8C();
    virtual void unk_90();
    virtual void unk_94();
    virtual void setSecond(s16 value); // 0x98
    virtual int getSecond();            // 0x9C
    virtual void setFirst(s16 value); // 0xA0
    virtual int getFirst();            // 0xA4
    virtual void setFourth(s16 value); // 0xA8
    virtual int getFourth();            // 0xAC
    virtual void setThird(s16 value); // 0xB0
    virtual int getThird();            // 0xB4
};

extern "C" {
int func_0205df3c(Object *self, s64 key, int *value);

int func_02063b10(Object *self, s64 key, int *value) {
    if (func_0205df3c(self, key, value) != 0) {
        return 1;
    }
    int id    = (u16) key;
    int group = (int) ((key >> 32) & 0xFFFF);
    if (group == 0) {
        switch (id) {
            case 9:
                *value = self->getFirst();
                return 1;
            case 10:
                *value = self->getSecond();
                return 1;
            case 11:
                *value = self->getThird();
                return 1;
            case 12:
                *value = self->getFourth();
                return 1;
        }
    }
    return 0;
}
}
