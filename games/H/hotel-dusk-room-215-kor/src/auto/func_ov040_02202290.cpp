/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov040_02202290 -> func_ov040_021fd75c */
/* func_ov040_02202290: this-adjusting thunk (this -= 680) of the override func_ov040_021fd75c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov040_021fd75c(void);

struct ThunkB0_ov040_02202290 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov040_02202290 {
    virtual void Target();
};
struct Thunk_ov040_02202290 : ThunkB0_ov040_02202290, ThunkB1_ov040_02202290 {
    virtual void Key();
    void Target();
};

void Thunk_ov040_02202290::Key() {}
