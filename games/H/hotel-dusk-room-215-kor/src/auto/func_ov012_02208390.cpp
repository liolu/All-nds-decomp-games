/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov012_02208390 -> func_ov012_021fd7ac */
/* func_ov012_02208390: this-adjusting thunk (this -= 12) of the override func_ov012_021fd7ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov012_021fd7ac(void);

struct ThunkB0_ov012_02208390 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov012_02208390 {
    virtual void Target();
};
struct Thunk_ov012_02208390 : ThunkB0_ov012_02208390, ThunkB1_ov012_02208390 {
    virtual void Key();
    void Target();
};

void Thunk_ov012_02208390::Key() {}
