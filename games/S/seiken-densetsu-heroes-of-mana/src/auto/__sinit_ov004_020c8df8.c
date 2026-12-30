void ClassRegistry_Register(void *o);
extern char gNceAnimDataClassVtable[];
extern void *gWavefrontObjDataClass[3];
extern void *gNceAnimDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8df8(void) {
    ClassRegistry_Register(&gWavefrontObjDataClass[3]);
    gNceAnimDataClass = gNceAnimDataClassVtable;
}
