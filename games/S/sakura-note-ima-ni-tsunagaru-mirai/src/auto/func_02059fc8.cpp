/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

class Obj {
public:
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
    virtual s32 v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual s32 v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32(s32 x, s32 y, s32 *px, s32 *py);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();

    u8 pad0[0x30 - 4];
    u8 pos[0x194 - 0x30];
    s32 mode;
    u8 pad1[0x1A8 - 0x198];
    s32 x;
    s32 y;
    u8 pad2[0x1D8 - 0x1B0];
    s32 unk1D8;
    s32 unk1DC;
    u8 pad3[0x344 - 0x1E0];
    s32 width;
    s32 height;
    u8 pad4[0x378 - 0x34C];
    s32 handle;
    u8 pad5[4];
    s32 unk380;
};

extern "C" {
s32 func_02058124(Obj *, s32);
void func_02059940(Obj *, s32);
void func_02058608(Obj *, void *, s32);
s32 func_02057c6c(Obj *);
s32 func_02057c94(Obj *);
void func_020587ec(Obj *, s32 *, s32 *);
void func_020571c8(Obj *);
s32 func_02057a18(Obj *, s32);
void func_02059a4c(Obj *);
void func_01ffebd8(s32);

void func_02059fc8(Obj *obj) {
    s32 x;
    s32 y;

    do {
        if (obj->v25()) {
            obj->unk1D8 = 0;
            obj->unk1DC = 0;
            if (func_02058124(obj, 0)) {
                func_02059940(obj, 0);
            }
            func_02058608(obj, obj->pos, 0);
        } else if (!func_02057c6c(obj)) {
            func_02058608(obj, obj->pos, 1);
        } else {
            func_02058608(obj, obj->pos, 0);
        }
        obj->v8();
        obj->v47();
        if (func_02058124(obj, 0) && !func_02057c94(obj)) {
            if (!obj->v15()) {
                obj->v32(obj->x, obj->y, &x, &y);
            } else {
                func_020587ec(obj, &x, &y);
                if (obj->mode == 2) {
                    y -= 0xC0000;
                }
            }
            s32 w = obj->width << 12;
            s32 h = obj->height << 12;
            if (x > -w && x <= w + 0x100000 && y > -h && y <= h + 0xC0000) {
                func_02058608(obj, obj->pos, 1);
            } else {
                func_02058608(obj, obj->pos, 0);
            }
        }
        if (obj->unk380) {
            func_020571c8(obj);
        }
        if (func_02057a18(obj, 3)) {
            func_02059a4c(obj);
            func_01ffebd8(obj->handle);
        }
    } while (func_02057a18(obj, 3));
}
}
