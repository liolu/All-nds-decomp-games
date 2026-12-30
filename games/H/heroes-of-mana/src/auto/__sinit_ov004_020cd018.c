void ClassRegistry_Register(void *o);
extern char gNceTextureDataClassVtable[];
extern void *gGifTextureDataClass[3];
extern void *gNceTextureDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd018(void) {
    ClassRegistry_Register(&gGifTextureDataClass[3]);
    gNceTextureDataClass = gNceTextureDataClassVtable;
}
