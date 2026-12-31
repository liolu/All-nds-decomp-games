/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class VObj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 GetValue();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual s32 GetCount(s32 id);
};

extern "C" {
VObj *func_020565f4(void *);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ec98(void *, s32);
void func_0203c850(void *, s32);
extern u8 data_021bca48[];
extern u8 data_021c1518[];

typedef struct {
    u8 pad[0x398];
    s32 ids[4][8];
} Menu;

void func_02076bac(Menu *self) {
    VObj *obj;
    s32 j;
    s32 i;
    s32 count;
    obj = func_020565f4(data_021c1518);

    for (i = 0; i < 4; i++) {
        count = 0;

        switch (i) {
        case 0:
            count = (obj->GetValue() >> 12) / 10;
            break;
        case 1:
            count = obj->GetCount(0);
            break;
        case 2:
            count = obj->GetCount(9);
            break;
        case 3:
            count = obj->GetCount(4);
            break;
        }
        for (j = 0; j < 8; j++) {
            if (j < count) {
                if (self->ids[i][j] == -1) {
                    self->ids[i][j] = func_0203dfb4(data_021bca48, 2, -1, 0x1090, 0x108E, 0x1091, 0x1092);
                    void *o = func_0203c76c(data_021bca48, self->ids[i][j]);
                    if (o != 0) {
                        func_0203ef50(o, (s32) i);
                        func_0203ebdc(o, (j * 0x10 + 0x5C) << 12, (i * 0x18 + 0x18) << 12);
                        func_0203ec98(o, 0);
                    }
                }
            } else if (self->ids[i][j] != -1) {
                func_0203c850(data_021bca48, self->ids[i][j]);
                self->ids[i][j] = -1;
            }
        }
    }
}
}
