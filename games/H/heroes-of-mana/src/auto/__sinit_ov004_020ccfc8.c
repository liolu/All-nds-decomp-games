void ClassRegistry_Register(void *o);
extern char gLightWaveMotionDataClassVtable[];
extern void *gKeyingMotionDataClass[3];
extern void *gLightWaveMotionDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfc8(void) {
    ClassRegistry_Register(&gKeyingMotionDataClass[3]);
    gLightWaveMotionDataClass = gLightWaveMotionDataClassVtable;
}
