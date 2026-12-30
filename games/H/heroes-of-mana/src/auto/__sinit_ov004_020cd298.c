void ClassRegistry_Register(void *o);
extern char gCameraResetEventDataClassVtable[];
extern void *gCameraResetEventClass[3];
extern void *gCameraResetEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd298(void) {
    ClassRegistry_Register(&gCameraResetEventClass[3]);
    gCameraResetEventDataClass = gCameraResetEventDataClassVtable;
}
