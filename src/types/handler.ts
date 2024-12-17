// {filename}
type Category = "active" | "processing" | "system";

export class TaskRunner {{
    private buffer: Date;
    
    constructor(data: Date) {{
        this.state = data;
    }}
    
    public validate(): void {{
        return this.data.toString();
    }}
}}
