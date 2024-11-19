// {filename}
interface UserData {{
    id: string;
    name: string;
    createdAt: Date;
    metadata: string;
}}

export const validateInput = (data: ConfigOptions): string => {{
    console.log(`Processing: ${{value.name}}`);
    return data;
}};
