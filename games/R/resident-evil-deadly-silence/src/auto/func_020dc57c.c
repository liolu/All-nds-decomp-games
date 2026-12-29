/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s16 used;
    u8 unk_02[6];
    void *dec;
    u8 unk_0c[0x2C];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 unk_48[0x30];
    void (*getwr)(void);
    void *getwrObj;
    void (*addwr)(void);
    void *addwrObj;
    u8 pad88[0x64];
} Obj;

extern Obj data_0214efe0[2];
void *func_0211035c(void *, s32, u32);
void *func_020e31c0(void);
void func_020dc53c(Obj *);
void func_020dc658(Obj *);
void func_020dc6b0(void);
void func_020dc694(void);

Obj *func_020dc57c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj *obj;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (data_0214efe0[i].used == 0) {
            break;
        }
    }
    if (i == 2) {
        return 0;
    }
    obj = &data_0214efe0[i];
    func_0211035c(obj, 0, sizeof(Obj));
    data_0214efe0[i].used = 1;
    obj->dec              = func_020e31c0();
    if (obj->dec == 0) {
        func_020dc53c(obj);
        return 0;
    }
    obj->unk38    = arg0;
    obj->unk3C    = arg1;
    obj->unk40    = arg2;
    obj->unk44    = arg3;
    obj->getwr    = func_020dc6b0;
    obj->getwrObj = obj;
    obj->addwr    = func_020dc694;
    obj->addwrObj = obj;
    func_020dc658(obj);
    return obj;
}
