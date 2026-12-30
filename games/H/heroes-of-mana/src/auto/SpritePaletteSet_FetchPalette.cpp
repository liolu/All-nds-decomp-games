typedef int s32;

struct PooledPalette {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void Insert(PooledPalette *, s32);
    virtual void *Acquire(s32);
    virtual void f7();
    virtual void UploadColors(s32, s32);
};

extern "C" PooledPalette *TexturePltPool_GetInstance(PooledPalette *, s32);
extern "C" void *MSL_OperatorNew(s32);
extern "C" PooledPalette *Palette16_Construct(void *, s32);

extern "C" void *SpritePaletteSet_FetchPalette(PooledPalette *set, s32 data) {
    PooledPalette *pool;
    PooledPalette *palette;

    pool    = TexturePltPool_GetInstance(set, data);
    palette = (PooledPalette *) pool->Acquire(data);
    if (palette == 0) {
        palette = (PooledPalette *) MSL_OperatorNew(0x1C);
        if (palette != 0) {
            palette = Palette16_Construct(palette, -1);
        }
        palette->UploadColors(0x10, data);
        pool->Insert(palette, data);
    }
    return palette;
}
