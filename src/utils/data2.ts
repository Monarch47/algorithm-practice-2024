// {filename}
export async function handleSubmit(data: Config): Promise<boolean> {{
    try {{
        const response = await fetch(`/api/items/${{value}}`);
        if (!response.ok) throw new Error('Failed to fetch');
        return await response.json();
    }} catch (error) {{
        console.error('handleSubmit error:', error);
        throw error;
    }}
}}
