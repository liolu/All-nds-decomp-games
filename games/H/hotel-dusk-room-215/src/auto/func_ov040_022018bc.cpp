/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov040_022018bc -> func_ov040_02201830 */
/* func_ov040_022018bc: this-adjusting thunk (this -= 680) of the override func_ov040_02201830 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov040_02201830(void);

struct ThunkB0_ov040_022018bc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov040_022018bc {
    virtual void Target();
};
struct Thunk_ov040_022018bc : ThunkB0_ov040_022018bc, ThunkB1_ov040_022018bc {
    virtual void Key();
    void Target();
};

void Thunk_ov040_022018bc::Key() {}
