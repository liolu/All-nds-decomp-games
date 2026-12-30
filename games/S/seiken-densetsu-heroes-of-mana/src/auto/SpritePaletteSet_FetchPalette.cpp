typedef int s32;
typedef unsigned int u32;

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5(VA *, s32);
    virtual void *f6(s32);
    virtual void f7();
    virtual void f8(s32, s32);
};

extern "C" VA *TexturePltPool_GetInstance(VA *, s32);
extern "C" void *MSL_OperatorNew(s32);
extern "C" VA *Palette16_Construct(void *, s32);

extern "C" void *SpritePaletteSet_FetchPalette(VA *obj, s32 p) {
    VA *x;
    VA *y;

    x = TexturePltPool_GetInstance(obj, p);
    y = (VA *) x->f6(p);
    if (y == 0) {
        y = (VA *) MSL_OperatorNew(0x1C);
        if (y != 0) {
            y = Palette16_Construct(y, -1);
        }
        y->f8(0x10, p);
        x->f5(y, p);
    }
    return y;
}
