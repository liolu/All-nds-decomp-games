/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Region {
    u32 offset;
    u32 size;
} Region;

typedef struct Archive Archive;

extern s32 data_0215a7c0;
extern s32 data_0215a7bc;
extern Region data_0215a7c4;
extern Region data_0215a7cc;
extern Archive data_0215a7d4;
extern const char data_02136ba8[];
s32 func_02102a50(void);
void func_0210ca04(void);
void func_02108da0(Archive *arc);
void func_02108c90(Archive *arc, const char *name, u32 len);
void func_02108acc(Archive *arc, s32 (*proc)(void), u32 mask);
s32 func_02108c18(Archive *arc, u32 base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, s32 (*read)(void), s32 (*write)(void));
s32 func_02109a5c(void);
s32 func_02109a64(void);
s32 func_02109a6c(void);
s32 func_02109afc(void);
s32 func_02109b04(void);

static inline const Region *FntRegion(void) {
    return (const Region *) 0x027FFE40;
}
static inline const Region *FatRegion(void) {
    return (const Region *) 0x027FFE48;
}

void func_021098bc(s32 dma) {

    data_0215a7c0        = dma;
    data_0215a7bc        = func_02102a50();
    data_0215a7c4.offset = 0;
    data_0215a7c4.size   = 0;
    data_0215a7cc.offset = 0;
    data_0215a7cc.size   = 0;
    func_0210ca04();
    func_02108da0(&data_0215a7d4);
    func_02108c90(&data_0215a7d4, data_02136ba8, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_0215a7c4.offset = -1;
        data_0215a7c4.size   = 0;
        data_0215a7cc.offset = -1;
        data_0215a7cc.size   = 0;
        func_02108acc(&data_0215a7d4, func_02109a5c, -1);
        func_02108c18(&data_0215a7d4, 0, 0, 0, 0, 0, func_02109a64, func_02109afc);
    } else {
        const Region *const fnt = FntRegion();
        const Region *const fat = FatRegion();

        func_02108acc(&data_0215a7d4, func_02109a6c, 0x602);
        if (fnt->offset != -1 && fnt->offset != 0 && fat->offset != -1 && fat->offset != 0) {
            func_02108c18(&data_0215a7d4, 0, fat->offset, fat->size, fnt->offset, fnt->size, func_02109b04, func_02109afc);
        }
    }
}
