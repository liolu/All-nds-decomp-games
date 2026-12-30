void ClassRegistry_Register(void *o);
extern char gKeyingMotionDataClassVtable[];
extern void *gKeyingColorCurveDataClass[3];
extern void *gKeyingMotionDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfa0(void) {
    ClassRegistry_Register(&gKeyingColorCurveDataClass[3]);
    gKeyingMotionDataClass = gKeyingMotionDataClassVtable;
}
