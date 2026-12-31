/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef struct {
    u16 subImage0;
    u16 subPal0;
    u16 subImage1;
    u16 subPal1;
    u16 mainImage0;
    u16 mainPal0;
    u16 mainImage1;
    u16 mainPal1;
    u16 header;
} Entry;

typedef struct {
    u8 unk_00[0x18];
    u32 base;
    u8 unk_1C[8];
    u32 offs24;
    u8 unk_28[4];
    u32 offs2C;
} Header;

typedef struct {
    u8 unk_00[0x1C];
    u32 flags;
} Sys;

typedef struct {
    u8 unk_0000[0x3108];
    s32 state;
} Player;

typedef struct {
    u8 unk_00[0x84];
    s32 handle;
} Irq;

struct Res {
    virtual ~Res();
};

struct File {
    s32 w[8];
    File();
    ~File();
};

extern "C" {
s32 func_0202abf8(void *script, s32 index);
void func_02032af8(void);
void func_0205600c(Sys *sys);
void func_02056070(Sys *sys);
void func_02055028(Sys *sys);
void func_02054fe4(Sys *sys, s32 on);
void func_02056040(Sys *sys);
void func_020560a4(Sys *sys);
void func_0206bc3c(void *p, s32 a, s32 b);
void func_0206bd54(void *p, s32 a);
void func_01ffebd8(s32 handle);
void func_02031464(void *p, s32 a);
void func_02031a64(void *p);
void func_0202d114(File *file, u16 id);
Header *func_0202d25c(File *file);
void func_0202d1a0(File *file);
void func_0200de50(void);
Res *func_0202d6b0(s32 size, s32 align);
Res *func_020306bc(Res *res, s32 id);
s32 func_0203091c(Res *res);
void func_0203092c(Res *res, void *buf);
s32 func_0203094c(Res *res);
Header *func_01ffeb88(void *heap, s32 size, s32 align);
void func_01ffebac(void *heap, void *p);
void func_020338b4(Header *image, Header *a, Header *b, s32 kind);
extern Player *data_021c1500;
extern Sys data_021c1518;
extern u8 data_021c163c[];
extern Irq data_021c0648;
extern u8 data_02093b20[];
extern u8 data_02093e28[];
extern u8 data_020af480[];
extern const Entry data_020920b0[];
struct Pos { s32 x; s32 y; };
extern Pos data_021b1b7c[4];
extern Pos data_021b1b9c[4];
}

static inline void StopPlayer(Player *player) {
    if (player->state == 2) {
        player->state = 5;
    }
}

static inline void WaitFrames(void) {
    func_01ffebd8(data_021c0648.handle);
    func_01ffebd8(data_021c0648.handle);
}

static inline void Free(void *p) {
    if (p != 0) {
        func_01ffebac(data_020af480, p);
    }
}

extern "C" s32 func_0204f9dc(void *script) {
    Res *res2;
    Header *header;
    Header *image4;
    Header *pal2;
    s32 mainPlanes;
    Header *image1;
    s32 index;
    Header *pal1;
    Res *res4;
    Res *res3;
    Res *res1;
    Header *pal4;
    Header *pal3;
    Header *image3;
    s32 subPlanes;
    Header *image2;
    index = func_0202abf8(script, 0);
    func_02032af8();
    StopPlayer(data_021c1500);
    data_021c1518.flags |= 0x80;
    func_0205600c(&data_021c1518);
    func_02056070(&data_021c1518);
    func_02055028(&data_021c1518);
    func_0206bc3c(data_021c163c, 6, 0);
    func_01ffebd8(data_021c0648.handle);
    func_02031464(data_02093b20, 0);
    func_02031a64(data_02093e28);
    func_01ffebd8(data_021c0648.handle);
    func_0206bd54(data_021c163c, 0);
    func_01ffebd8(data_021c0648.handle);
    File file;
    mainPlanes = 0x15;
    subPlanes = 0x14;
    func_0202d114(&file, data_020920b0[index].header);
    header = func_0202d25c(&file);
    func_0202d1a0(&file);
    func_0200de50();
    header->offs24 += (u32) &header->base;
    func_0202d114(&file, data_020920b0[index].mainPal0);
    pal1 = func_0202d25c(&file);
    func_0202d1a0(&file);
    func_0200de50();
    res1 = func_0202d6b0(0x84, -4);
    if (res1 != 0) {
        res1 = func_020306bc(res1, data_020920b0[index].mainImage0);
    }
    image1 = func_01ffeb88(data_020af480, func_0203091c(res1), -4);
    func_0203092c(res1, image1);
    do {
        func_01ffebd8(data_021c0648.handle);
    } while (func_0203094c(res1) == 0);
    delete res1;
    image1->offs2C += (u32) &image1->base;
    func_020338b4(image1, header, pal1, 2);
    WaitFrames();
    if (image1 != 0) {
        func_01ffebac(data_020af480, image1);
    }
    if (pal1 != 0) {
        func_01ffebac(data_020af480, pal1);
    }
    if (data_020920b0[index].mainPal1 != 0xFFFF) {
        func_0202d114(&file, data_020920b0[index].mainPal1);
        pal2 = func_0202d25c(&file);
        func_0202d1a0(&file);
        func_0200de50();
        res2 = func_0202d6b0(0x84, -4);
        if (res2 != 0) {
            res2 = func_020306bc(res2, data_020920b0[index].mainImage1);
        }
        image2 = func_01ffeb88(data_020af480, func_0203091c(res2), -4);
        func_0203092c(res2, image2);
        do {
            func_01ffebd8(data_021c0648.handle);
        } while (func_0203094c(res2) == 0);
        delete res2;
        image2->offs2C += (u32) &image2->base;
        func_020338b4(image2, header, pal2, 3);
        WaitFrames();
        if (image2 != 0) {
            func_01ffebac(data_020af480, image2);
        }
        if (pal2 != 0) {
            func_01ffebac(data_020af480, pal2);
        }
        mainPlanes |= 8;
    }
    func_0202d114(&file, data_020920b0[index].subPal0);
    pal3 = func_0202d25c(&file);
    func_0202d1a0(&file);
    func_0200de50();
    res3 = func_0202d6b0(0x84, -4);
    if (res3 != 0) {
        res3 = func_020306bc(res3, data_020920b0[index].subImage0);
    }
    image3 = func_01ffeb88(data_020af480, func_0203091c(res3), -4);
    func_0203092c(res3, image3);
    do {
        func_01ffebd8(data_021c0648.handle);
    } while (func_0203094c(res3) == 0);
    delete res3;
    image3->offs2C += (u32) &image3->base;
    func_020338b4(image3, header, pal3, 6);
    WaitFrames();
    if (image3 != 0) {
        func_01ffebac(data_020af480, image3);
    }
    if (pal3 != 0) {
        func_01ffebac(data_020af480, pal3);
    }
    if (data_020920b0[index].subPal1 != 0xFFFF) {
        func_0202d114(&file, data_020920b0[index].subPal1);
        pal4 = func_0202d25c(&file);
        func_0202d1a0(&file);
        func_0200de50();
        res4 = func_0202d6b0(0x84, -4);
        if (res4 != 0) {
            res4 = func_020306bc(res4, data_020920b0[index].subImage1);
        }
        image4 = func_01ffeb88(data_020af480, func_0203091c(res4), -4);
        func_0203092c(res4, image4);
        do {
            func_01ffebd8(data_021c0648.handle);
        } while (func_0203094c(res4) == 0);
        delete res4;
        image4->offs2C += (u32) &image4->base;
        func_020338b4(image4, header, pal4, 7);
        WaitFrames();
        if (image4 != 0) {
            func_01ffebac(data_020af480, image4);
        }
        if (pal4 != 0) {
            func_01ffebac(data_020af480, pal4);
        }
        subPlanes |= 8;
    }
    Free(header);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (mainPlanes << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (subPlanes << 8);
    data_021b1b7c[0].x = 0;
    data_021b1b7c[0].y = 0;
    data_021b1b7c[1].x = 0;
    data_021b1b7c[1].y = 0;
    data_021b1b7c[2].x = 0;
    data_021b1b7c[2].y = 0;
    data_021b1b7c[3].x = 0;
    data_021b1b7c[3].y = 0;
    data_021b1b9c[0].x = 0;
    data_021b1b9c[0].y = 0;
    data_021b1b9c[1].x = 0;
    data_021b1b9c[1].y = 0;
    data_021b1b9c[2].x = 0;
    data_021b1b9c[2].y = 0;
    data_021b1b9c[3].x = 0;
    data_021b1b9c[3].y = 0;
    func_02054fe4(&data_021c1518, 1);
    func_02056040(&data_021c1518);
    func_020560a4(&data_021c1518);
    func_01ffebd8(data_021c0648.handle);
    return 1;
}
