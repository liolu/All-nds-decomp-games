#include "m2c.h"
typedef struct {
    void (*err)(void);
    s32 f4;
    s32 busy;
} State;
extern u8 data_02088700[];
extern u8 data_0206cf08[];
extern u8 data_0206cf3c[];
extern u8 data_0206cf60[];
extern u8 data_0206cf7c[];
extern u8 data_0206cf9c[];
extern u8 data_0206cfb8[];
extern u8 data_0206cff8[];
void func_020310f4(s32, u8 **, s32, s32);
void func_02030ec4(u8 *, ...);
void *func_01ff8000(s32, s32);
void func_02051a20(void);
void func_02030eac(s32 *, s32);
void func_020312a4(s32, u8 **, s32);
void func_02059a5c(void *, u8 *, s32);
void func_02052174(u8 *, void *);
void func_02052208(u8 *, void *);
void func_020522e0(u8 *, void *);
void func_02030eb8(s32 *, s32);
void func_02050afc(void *, s32);
s32 func_02030f18(s32 name, void **outp, s32 heap, s32 lock) {
    u8 *buf;
    s32 tmp;
    u8 hdr[4];
    u8 *p;
    u8 type;
    s32 size;
    buf                             = 0;
    p                               = hdr;
    ((State *) data_02088700)->busy = 1;
    func_020310f4(name, &p, 4, 0);
    type = hdr[0] >> 4;
    size = hdr[1] + (hdr[2] << 8) + (hdr[3] << 16);
    func_02030ec4(data_0206cf08, name, type, size);
    if (heap != 0) {
        *outp = func_01ff8000(heap, size);
        if (*outp == 0) {
            if (((State *) data_02088700)->err != 0) {
                ((State *) data_02088700)->err();
            }
            func_02051a20();
        }
    }
    func_02030eac(&tmp, lock);
    func_020312a4(name, &buf, lock);
    switch (type) {
        case 0:
            func_02030ec4(data_0206cf3c, name);
            func_02059a5c(*outp, buf + 4, size);
            break;
        case 1:
            func_02030ec4(data_0206cf60, name);
            func_02052174(buf, *outp);
            break;
        case 2:
            func_02030ec4(data_0206cf7c, name);
            func_02052208(buf, *outp);
            break;
        case 3:
            func_02030ec4(data_0206cf9c, name);
            func_020522e0(buf, *outp);
            break;
        default:
            func_02030ec4(data_0206cfb8, name);
            *outp = 0;
            return -1;
    }
    func_02030ec4(data_0206cff8, size, *outp);
    func_02030eb8(&tmp, lock);
    func_02050afc(*outp, size);
    ((State *) data_02088700)->busy = 0;
    return size;
}
