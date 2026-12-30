void ClassRegistry_Register(void *o);
extern char gObjMotionEventClassVtable[];
extern void *gBattleEffectDataClass[3];
extern void *gObjMotionEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e70(void) {
    ClassRegistry_Register(&gBattleEffectDataClass[3]);
    gObjMotionEventClass = gObjMotionEventClassVtable;
}
