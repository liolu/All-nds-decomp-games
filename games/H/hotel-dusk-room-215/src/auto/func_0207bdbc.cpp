#include "m2c.h"

class Reader {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual s32 getChar(s32 page, s32 length, s32 line);
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual s32 getLength(s32 page);
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual s32 getPage();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual s32 getScroll();

    u8 pad_004[0x328];
    u8 *flags;
    s32 lastPage;
    u8 pad_334[0x16C];
    s32 current;
    u8 pad_4A4[0x374];
    u8 *text;
    s32 textSize;
    u8 *lines[0x100];
    s16 lineCount;
    s16 page;
};

extern "C" {
void func_0208a46c(void *, s32, s32);
void func_0208a028(void *, s32);
void func_0207bf8c(Reader *);
s32 func_020718cc(Reader *);
void func_02071218(Reader *, s32, s32, s16, s32);
extern u8 data_02101b44[];

void func_0207bdbc(Reader *self, s32 scroll) {
    s32 page;
    s32 length;
    s32 i;

    func_0208a46c(data_02101b44, 0, 0);
    func_0208a028(data_02101b44, 0);
    page = self->getPage();
    if (page == -1 || page == 0) {
        return;
    }
    if (page != self->page) {
        func_0207bf8c(self);
    }
    self->page = page;
    length     = self->getLength(page);
    if (self->flags[self->current] != 0 && page <= self->lastPage) {
        for (i = 0; i < 8; i++) {
            func_02071218(self, 0, 0x10, i * 0x10 + 0x48 - scroll, self->getChar(page, length, i + func_020718cc(self)));
        }
    }
    if (self->getScroll() > 0) {
        func_02071218(self, 0, 0x10, 0xC8 - scroll, self->getChar(page, length, func_020718cc(self) + 8));
    } else if (self->getScroll() < 0) {
        func_02071218(self, 0, 0x10, 0x38 - scroll, self->getChar(page, length, func_020718cc(self) - 1));
    }
}
}
