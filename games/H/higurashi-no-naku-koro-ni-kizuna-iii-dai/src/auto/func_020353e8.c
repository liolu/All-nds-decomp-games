#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    void (*unk_08)(void *, s32);
} Obj8;

extern Obj8 data_021094c8;

void func_020353e8(void *arg0, s32 arg1) {
    void *v = M2C_FIELD(arg0, void **, 0xB8);
    if (v != 0) {
        data_021094c8.unk_08(v, arg1);
    }
}
