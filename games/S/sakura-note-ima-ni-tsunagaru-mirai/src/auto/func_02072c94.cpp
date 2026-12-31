/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void SetA(s32 a);
    virtual void SetB(s32 a);
    char pad004[0x20 - 4];
    s32 unk20;
    char pad024[0x60 - 0x24];
    s32 unk60;
    s32 unk64;
    s32 unk68;
    char pad06c[0xa8 - 0x6c];
    s32 unkA8;
    char pad0ac[0x380 - 0xac];
    u32 state;
    char pad384[0x4e8 - 0x384];
    s32 unk4E8;
    s32 unk4EC;
    s32 wait;
    char pad4f4[0x510 - 0x4f4];
    s32 unk510;
    s32 unk514;
    s32 mode;
};

typedef struct {
    u8 pad00[0x4c];
    s32 unk4C;
} S28D8;

extern "C" {
void func_02074498(Obj *, s32, s32, s32);
s32 func_020744ac(Obj *);
void func_02073ca8(Obj *);
void func_02073bb0(Obj *);
s32 func_02076eb8(void *);
void func_0204237c(void *, s32, s32);
s32 func_02070fa0(Obj *, s32);
void func_020772bc(void *, s32, s32, s32, s32, s32);
s32 func_02042334(void *);
s32 func_02076ee8(void *, s32);
void func_02077350(void *, s32, s32);
void func_02073a8c(Obj *);
void func_0206bd54(void *, s32);
void func_02042350(void *, s32, s32);
void func_02054e7c(void *);
void func_02070068(void *);
void func_0206f524();
extern S28D8 data_021c28d8;
extern u8 data_021c0648[];
extern u8 data_021c1518[];
extern u32 data_021c163c[];
extern u8 data_021c2890[];
void func_02072c94(Obj *self);
}

void func_02072c94(Obj *self) {
    if (self->unk20 == 0) {
        switch (self->state) {
        case 1:
            func_02074498(self, 0, 0x8000, 0x14);
            self->state = 2;
            break;
        case 2:
            if (func_020744ac(self) != 0) {
                return;
            }
            self->SetA(1);
            func_02073ca8(self);
            func_02073bb0(self);
            self->state = 3;
            break;
        case 3: {
            s32 flag = self->unk4E8 != 0 ? 3 : 0;
            data_021c28d8.unk4C = 0;
            switch (self->mode) {
            case 0:
            case 3:
                if (self->unk68 < 8) {
                    func_0204237c(data_021c0648, 0, func_02076eb8(&data_021c28d8));
                    s32 id = self->unk60;
                    func_020772bc(&data_021c28d8, func_02070fa0(self, id), id, 0, 0, 0);
                } else {
                    func_020772bc(&data_021c28d8, self->unk68, self->unk60, 0, 0, flag);
                }
                break;
            case 1: {
                s32 id = self->unk60;
                if (id == func_02076ee8(&data_021c28d8, func_02042334(data_021c0648))) {
                    func_02077350(&data_021c28d8, func_02070fa0(self, id), 4);
                } else {
                    s32 id2 = self->unk60;
                    func_020772bc(&data_021c28d8, func_02070fa0(self, id2), id2, 0, 0, 4);
                }
                break;
            }
            case 2:
                func_02073a8c(self);
                func_0206bd54(data_021c163c, 1);
                self->SetB(3);
                return;
            case 0x63:
                func_0204237c(data_021c0648, 0, func_02076eb8(&data_021c28d8));
                func_02042350(data_021c0648, self->unk60, 0);
                func_020772bc(&data_021c28d8, 0, self->unk60, 0, 0, 0);
                break;
            case -1:
                break;
            }
            func_02054e7c(data_021c1518);
            func_02070068(data_021c2890);
            func_0206f524();
            self->wait = 0x10;
            self->state = 4;
            break;
        }
        case 4:
            if (--self->wait > 0) {
                return;
            }
            func_02073a8c(self);
            data_021c163c[0] |= 0x40000;
            func_0206bd54(data_021c163c, 1);
            self->unkA8 = 1;
            self->state = 5;
            break;
        case 0:
        case 5:
        case 6:
        case 7:
            break;
        }
    } else {
        switch (self->state) {
        case 1:
            func_02074498(self, 0, 0x8000, 0x14);
            self->state = 2;
            break;
        case 2:
            if (func_020744ac(self) != 0) {
                return;
            }
            self->SetA(1);
            func_02073ca8(self);
            self->state = 3;
            break;
        case 3:
            data_021c28d8.unk4C = 0;
            if (self->unk68 < 8) {
                if (self->unk510 == 0) {
                    s32 id = self->unk60;
                    func_020772bc(&data_021c28d8, func_02070fa0(self, id), id, 0, 0, 0);
                } else {
                    func_02042350(data_021c0648, self->unk60, 0);
                    func_020772bc(&data_021c28d8, 0, self->unk60, 0, 0, 0);
                }
            } else {
                func_020772bc(&data_021c28d8, self->unk68, self->unk60, 0, 0, 0);
            }
            self->unkA8 = 1;
            self->state = 5;
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
    }
}
