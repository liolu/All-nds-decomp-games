/* compiler: 1.2/sp3  */
/* func_02006ff8 from heroes-of-mana/src/auto/func_02006ff8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef struct {
    s32 a;
    s32 b;
} P2;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} P3;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0xc0];
    u8 state;
    u8 padc1[3];
    u16 id;
    u8 padc6[0x110 - 0xc6];
    u32 flags;
    u8 pad114[0x13c - 0x114];
    s32 (*read)(s32, P2 *, P3 *, s32);
    s32 arg;
    s32 pos;
    s32 len;
    u8 pad14c[0x15c - 0x14c];
    u32 time;
    s32 (*open)(Obj *, s32);
    void (*close)(Obj *);
};
extern s32 *func_020b8f08(s32);
extern void func_020ba550(Obj *, s32);
void func_020bae5c(Obj *obj) {
    P3 b;
    P2 a;
    s32 *p;
    s32 flag;
    u16 val;

    a.a = obj->len;
    a.b = obj->pos;
    b.a = obj->pos;
    b.b = 0;
    if (obj->read(0, &a, &b, obj->arg) == 0) {
        return;
    }
    p = func_020b8f08(b.a);
    if (p == 0) {
        return;
    }
    flag = obj->state;
    val  = obj->id;
    obj->close(obj);
    func_020ba550(obj, p[0]);
    if (obj->open(obj, p[0]) == 0) {
        return;
    }
    if (val != obj->id) {
        return;
    }
    if (flag == 0 && obj->state != 0) {
        return;
    }
    if (flag != 0 && obj->state == 0) {
        return;
    }
    obj->pos  = b.a;
    obj->time = (u32) (obj->id * b.b) / 1000;
    if (obj->time != 0 && obj->state == 2) {
        obj->flags |= 0x10;
    } else {
        obj->flags &= ~0x10;
    }
    obj->flags &= ~0x20;
}
