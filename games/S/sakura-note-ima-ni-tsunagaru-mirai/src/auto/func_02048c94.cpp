/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {

typedef struct {
    u8 unk0[0x34];
    s32 unk34;
    u8 unk38[0x758 - 0x38];
    s32 unk758;
} Actor;

s32 func_0202abf8(s32, s32);
Actor *func_02040d20(void *, s32);
void func_02057c54(...);
void func_02057cf4(...);
void func_02057c04(...);
s32 func_02057aa4(...);
void func_02057ab4(...);
void func_02067340(...);
void func_02067358(...);
s32 func_02044db4(...);
void func_0205a3dc(...);
void func_0205a3ec(...);
void func_02057adc(...);
void func_02057bdc(...);
s32 func_020597ec(...);
void func_020597f4(...);
s32 func_020585e4(...);
void func_020585bc(...);
void func_02057d34(...);
s32 func_0203ed60(...);
void func_0203ed50(...);
void func_02057c2c(...);
s32 func_0206e4ec(...);
Actor *func_02008a40(...);
void func_0205d06c(...);
void func_02066620(...);
void func_02062784(...);
void func_02067b00(...);
void func_02067b28(...);
void func_02067328(...);
void *_Znwm(u32);
void func_020611dc(...);
void func_0202ae80(...);
extern u8 data_020940d0[];
extern u8 data_02094114[];
extern u8 data_021c0570[];
extern u8 data_021c0648[];
extern u8 data_021c1a60[];

}

struct Effect {
    u8 unk0[0x890];

    static void *operator new(unsigned long n) {
        return _Znwm(n);
    }
    Effect(Actor *obj, s32 val, s32 ret) {
        func_020611dc(this, obj, val, ret);
    }
};

extern "C" s32 func_02048c94(s32 arg0) {
    s32 id;
    s32 kind;
    s32 val;
    s32 val2;
    s32 ret;
    Actor *obj;

    id = func_0202abf8(arg0, 0);
    kind = func_0202abf8(arg0, 1);
    val = func_0202abf8(arg0, 2);
    val2 = func_0202abf8(arg0, 3);
    obj = func_02040d20(data_021c0570, id);
    ret = 0;
    switch (kind) {
    case 0:
        func_02057c54(obj, ret);
        break;
    case 1:
        func_02057c54(obj, 1);
        break;
    case 2:
        func_02057cf4(obj, val);
        break;
    case 3:
        func_02057c04(obj, val);
        break;
    case 4:
        if (val == ret - 1) {
            ret = func_02057aa4(obj);
        } else {
            func_02057ab4(obj, val);
        }
        if (val2 == 1) {
            func_02067340(obj, 0xF);
        } else {
            func_02067358(obj, 0xF);
        }
        break;
    case 5:
        if (func_02044db4(data_021c0648, id) == 1) {
            if (val != 0) {
                func_0205a3dc(obj);
            } else {
                func_0205a3ec(obj);
            }
        } else {
            func_02057adc(obj, val);
        }
        break;
    case 6:
        func_02057bdc(obj, val);
        break;
    case 7:
        ret = func_020597ec(obj);
        func_020597f4(obj, val);
        break;
    case 8:
        ret = func_020585e4(obj, ret);
        func_020585bc(obj, 0, val);
        break;
    case 9:
        func_02057d34(obj, val);
        break;
    case 10:
        ret = func_0203ed60(obj->unk34) - 10000;
        func_0203ed50(obj->unk34, (u16) (val + 10000));
        break;
    case 11:
        func_02057c2c(obj, val);
        break;
    case 12:
        if (func_0206e4ec(data_021c1a60, obj) == 1) {
            if (obj != 0) {
                obj = func_02008a40(obj, data_020940d0, data_02094114, -1);
            }
            func_0205d06c(obj, val);
        }
        break;
    case 13:
        func_02066620(obj, val, val2);
        break;
    case 14:
        func_02062784(obj, val, val2);
        break;
    case 15:
        if (ret - 1 == (s8) val) {
            func_02067b00(obj, (s8) val);
        } else {
            func_02067b28(obj, (s8) val);
        }
        break;
    case 16:
        func_02067328(obj, (u16) val);
        if (val == 1) {
            func_02057ab4(obj, 1);
        }
        break;
    case 17: {
        new Effect(obj, val, ret);
        break;
    }
    case 18:
        obj->unk758 = val;
        break;
    }
    func_0202ae80(arg0, ret);
    return 1;
}
