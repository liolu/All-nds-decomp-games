#include "m2c.h"
typedef struct {
    s32 a, b, c;
} V3;
void func_020037d0(s32, s32, s32, V3 *);
s32 func_02003d6c(void);
void func_02004a9c(void);
void func_0200a078(s32);
void func_02014bbc(void *);
void func_02015048(void *);
s32 func_02030698(s32);
void func_02031774(void *);
void func_020325dc(void *);
void func_020331d8(void *, void *);
void func_02033aa8(void *, void *);
void func_0203a480(void *, void *);
void func_02040874(s32, void *, void *);
void func_0204291c(void);
s32 func_0204642c(void *, void *, void *);
void func_0204648c(V3 *, s32, void *, void *);
void func_020464ac(s32, s32, void *, void *);
extern V3 data_020640e8;
extern u8 data_0206a51c;
extern u8 data_0206e678;
extern u8 data_0206e684;
extern void *data_0206e9f4;
extern u8 data_0206fc8c;
extern s32 data_02086d5c;
void func_0200c33c(void) {
    V3 sp0;
    s32 t;
    func_02014bbc(&data_0206e684);
    func_02015048(&data_0206e684);
    func_0204291c();
    func_02003d6c();
    func_02040874(data_02086d5c, &data_0206e684, &data_0206e678);
    data_0206e9f4 = 0;
    if (func_02030698(8) != 0) {
        sp0 = data_020640e8;
        t   = func_0204642c(&data_0206a51c, &data_0206e684, &data_0206e678);
        func_0204648c(&sp0, t, &data_0206e684, &data_0206e678);
        func_020464ac(t, t, &data_0206e684, &data_0206e678);
        func_02004a9c();
        data_0206e9f4 = &data_0206fc8c;
        func_020037d0(0, 0, 0, &data_020640e8);
        *(volatile s32 *) 0x040004C8 = 0x2D8B6127;
        *(volatile s32 *) 0x040004CC = 0x7FFF;
        *(volatile s32 *) 0x040004C8 = 0x6D8B62D8;
        *(volatile s32 *) 0x040004CC = 0x40006318;
        *(volatile s32 *) 0x040004C8 = 0xAD8B6127;
        *(volatile s32 *) 0x040004CC = 0x80000000;
        *(volatile s32 *) 0x040004C8 = 0xED8B6127;
        *(volatile s32 *) 0x040004CC = 0xC0000000;
    }
    func_0203a480(&data_0206e678, &data_0206e684);
    func_020331d8(&data_0206e678, &data_0206e678);
    func_02033aa8(&data_0206e678, &data_0206e684);
    func_020325dc(&data_0206e678);
    func_02031774(&data_0206e678);
    func_0200a078(0);
}
