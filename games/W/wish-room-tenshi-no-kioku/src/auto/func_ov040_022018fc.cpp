/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov040_022018fc -> func_ov040_021fcd7c */
/* func_ov040_022018fc: this-adjusting thunk (this -= 12) of the override func_ov040_021fcd7c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov040_021fcd7c(void);

struct ThunkB0_ov040_022018fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov040_022018fc {
    virtual void Target();
};
struct Thunk_ov040_022018fc : ThunkB0_ov040_022018fc, ThunkB1_ov040_022018fc {
    virtual void Key();
    void Target();
};

void Thunk_ov040_022018fc::Key() {}
