/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov040_0220189c -> func_ov040_021fccfc */
/* func_ov040_0220189c: this-adjusting thunk (this -= 680) of the override func_ov040_021fccfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov040_021fccfc(void);

struct ThunkB0_ov040_0220189c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov040_0220189c {
    virtual void Target();
};
struct Thunk_ov040_0220189c : ThunkB0_ov040_0220189c, ThunkB1_ov040_0220189c {
    virtual void Key();
    void Target();
};

void Thunk_ov040_0220189c::Key() {}
