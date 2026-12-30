void ClassRegistry_Register(void *o);
extern char gGifTextureDataClassVtable[];
extern void *gLightWaveMotionDataClass[3];
extern void *gGifTextureDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfd0(void) {
    ClassRegistry_Register(&gLightWaveMotionDataClass[3]);
    gGifTextureDataClass = gGifTextureDataClassVtable;
}
