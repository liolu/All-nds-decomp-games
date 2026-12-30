/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov039_02201cfc -> func_ov039_0220018c */
/* func_ov039_02201cfc: this-adjusting thunk (this -= 12) of the override func_ov039_0220018c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_0220018c(void);

struct ThunkB0_ov039_02201cfc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov039_02201cfc {
    virtual void Target();
};
struct Thunk_ov039_02201cfc : ThunkB0_ov039_02201cfc, ThunkB1_ov039_02201cfc {
    virtual void Key();
    void Target();
};

void Thunk_ov039_02201cfc::Key() {}
