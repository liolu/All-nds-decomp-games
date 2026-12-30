void ClassRegistry_Register(void *o);
extern char gWavefrontObjDataClassVtable[];
extern void *gNceTextureDataClass[3];
extern void *gWavefrontObjDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd020(void) {
    ClassRegistry_Register(&gNceTextureDataClass[3]);
    gWavefrontObjDataClass = gWavefrontObjDataClassVtable;
}
