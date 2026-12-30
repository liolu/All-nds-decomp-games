struct Palette {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void *GetVramAddr();
};

extern "C" short Palette256_GetColor(Palette *palette, int index) {
    void *vram = palette->GetVramAddr();
    return ((short *) vram)[index];
}
