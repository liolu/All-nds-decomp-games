void ClassRegistry_Register(void *o);
extern char gNceMotionEventDataClassVtable[];
extern void *gNceMotionEventClass[3];
extern void *gNceMotionEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8ee8(void) {
    ClassRegistry_Register(&gNceMotionEventClass[3]);
    gNceMotionEventDataClass = gNceMotionEventDataClassVtable;
}
