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
void OS_Terminate(void);
void func_02030eac(s32 *, s32);
void func_020312a4(s32, u8 **, s32);
void memcpy(void *, u8 *, s32);
void MI_UncompressLZ8(u8 *, void *);
void MI_UncompressHuffman(u8 *, void *);
void MI_UncompressRL8(u8 *, void *);
void func_02030eb8(s32 *, s32);
void DC_FlushRange(void *, s32);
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
            OS_Terminate();
        }
    }
    func_02030eac(&tmp, lock);
    func_020312a4(name, &buf, lock);
    switch (type) {
        case 0:
            func_02030ec4(data_0206cf3c, name);
            memcpy(*outp, buf + 4, size);
            break;
        case 1:
            func_02030ec4(data_0206cf60, name);
            MI_UncompressLZ8(buf, *outp);
            break;
        case 2:
            func_02030ec4(data_0206cf7c, name);
            MI_UncompressHuffman(buf, *outp);
            break;
        case 3:
            func_02030ec4(data_0206cf9c, name);
            MI_UncompressRL8(buf, *outp);
            break;
        default:
            func_02030ec4(data_0206cfb8, name);
            *outp = 0;
            return -1;
    }
    func_02030ec4(data_0206cff8, size, *outp);
    func_02030eb8(&tmp, lock);
    DC_FlushRange(*outp, size);
    ((State *) data_02088700)->busy = 0;
    return size;
}
