void ClassRegistry_Register(void *o);
extern char data_ov004_020c9a28[];
extern void *gLightWaveMotionDataClass[3];
extern void *gGifTextureDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8d80(void) {
    ClassRegistry_Register(&gLightWaveMotionDataClass[3]);
    gGifTextureDataClass = data_ov004_020c9a28;
}
