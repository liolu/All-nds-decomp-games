void ClassRegistry_Register(void *o);
extern char gNceMotionEventClassVtable[];
extern void *gObjMotionEventDataClass[3];
extern void *gNceMotionEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd130(void) {
    ClassRegistry_Register(&gObjMotionEventDataClass[3]);
    gNceMotionEventClass = gNceMotionEventClassVtable;
}
