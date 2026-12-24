/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_022017dc -> func_ov002_021fcd5c */
/* func_ov002_022017dc: this-adjusting thunk (this -= 12) of the override func_ov002_021fcd5c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021fcd5c(void);

struct ThunkB0_ov002_022017dc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov002_022017dc {
    virtual void Target();
};
struct Thunk_ov002_022017dc : ThunkB0_ov002_022017dc, ThunkB1_ov002_022017dc {
    virtual void Key();
    void Target();
};

void Thunk_ov002_022017dc::Key() {}
