void ClassRegistry_Register(void *o);
extern char gCameraColorEventDataClassVtable[];
extern void *gCameraColorEventClass[3];
extern void *gCameraColorEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90c8(void) {
    ClassRegistry_Register(&gCameraColorEventClass[3]);
    gCameraColorEventDataClass = gCameraColorEventDataClassVtable;
}
